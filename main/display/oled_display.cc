#include "oled_display.h"
#include "assets/lang_config.h"
#include "lvgl_font.h"
#include "lvgl_theme.h"
#include "settings.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <string>

#include <esp_err.h>
#include <esp_log.h>
#include <esp_lvgl_port.h>
#include <material_symbols.h>
#include <noto_emoji.h>

#define TAG "OledDisplay"

LV_FONT_DECLARE(BUILTIN_TEXT_FONT);
LV_FONT_DECLARE(BUILTIN_ICON_FONT);
LV_FONT_DECLARE(font_material_symbols_30_1);
LV_FONT_DECLARE(font_noto_emoji_30_1);

OledDisplay::OledDisplay(esp_lcd_panel_io_handle_t panel_io, esp_lcd_panel_handle_t panel,
                         int width, int height, bool mirror_x, bool mirror_y)
    : panel_io_(panel_io), panel_(panel) {
    width_ = width;
    height_ = height;

    auto text_font = std::make_shared<LvglBuiltInFont>(&BUILTIN_TEXT_FONT);
    auto icon_font = std::make_shared<LvglBuiltInFont>(&BUILTIN_ICON_FONT);
    auto large_icon_font = std::make_shared<LvglBuiltInFont>(&font_material_symbols_30_1);
    auto emoji_font = std::make_shared<LvglBuiltInFont>(&font_noto_emoji_30_1);

    auto dark_theme = new LvglTheme("dark");
    dark_theme->set_text_font(text_font);
    dark_theme->set_icon_font(icon_font);
    dark_theme->set_large_icon_font(large_icon_font);
    dark_theme->set_emoji_font(emoji_font);

    auto& theme_manager = LvglThemeManager::GetInstance();
    theme_manager.RegisterTheme("dark", dark_theme);
    current_theme_ = dark_theme;

    ESP_LOGI(TAG, "Initialize LVGL");
    lvgl_port_cfg_t port_cfg = ESP_LVGL_PORT_INIT_CONFIG();
    port_cfg.task_priority = 1;
    port_cfg.task_stack = 6144;
#if CONFIG_SOC_CPU_CORES_NUM > 1
    port_cfg.task_affinity = 1;
#endif
    lvgl_port_init(&port_cfg);

    ESP_LOGI(TAG, "Adding OLED display");
    const lvgl_port_display_cfg_t display_cfg = {
        .io_handle = panel_io_,
        .panel_handle = panel_,
        .control_handle = nullptr,
        .buffer_size = static_cast<uint32_t>(width_ * height_),
        .double_buffer = false,
        .trans_size = 0,
        .hres = static_cast<uint32_t>(width_),
        .vres = static_cast<uint32_t>(height_),
        .monochrome = true,
        .rotation =
            {
                .swap_xy = false,
                .mirror_x = mirror_x,
                .mirror_y = mirror_y,
            },
        .flags =
            {
                .buff_dma = 1,
                .buff_spiram = 0,
                .sw_rotate = 0,
                .full_refresh = 0,
                .direct_mode = 0,
            },
    };

    display_ = lvgl_port_add_disp(&display_cfg);
    if (display_ == nullptr) {
        ESP_LOGE(TAG, "Failed to add display");
        return;
    }
}

void OledDisplay::SetupUI() {
    if (setup_ui_called_) {
        ESP_LOGW(TAG, "SetupUI() called multiple times, skipping duplicate call");
        return;
    }

    Display::SetupUI();
    if (height_ == 64) {
        SetupUI_128x64();
    } else {
        SetupUI_128x32();
    }
}

OledDisplay::~OledDisplay() {
    if (ui_anim_timer_ != nullptr) {
        lv_timer_del(ui_anim_timer_);
        ui_anim_timer_ = nullptr;
    }
    if (content_ != nullptr) {
        lv_obj_del(content_);
    }

    bool is_128x64_layout = (top_bar_ != nullptr);
    if (status_bar_ != nullptr && is_128x64_layout) {
        status_label_ = nullptr;
        notification_label_ = nullptr;
        lv_obj_del(status_bar_);
    }
    if (top_bar_ != nullptr) {
        network_label_ = nullptr;
        mute_label_ = nullptr;
        battery_label_ = nullptr;
        lv_obj_del(top_bar_);
    }
    if (side_bar_ != nullptr) {
        if (!is_128x64_layout) {
            status_label_ = nullptr;
            notification_label_ = nullptr;
            network_label_ = nullptr;
            mute_label_ = nullptr;
            battery_label_ = nullptr;
        }
        lv_obj_del(side_bar_);
    }
    if (container_ != nullptr) {
        lv_obj_del(container_);
    }

    if (panel_ != nullptr) {
        esp_lcd_panel_del(panel_);
    }
    if (panel_io_ != nullptr) {
        esp_lcd_panel_io_del(panel_io_);
    }
    lvgl_port_deinit();
}

bool OledDisplay::Lock(int timeout_ms) { return lvgl_port_lock(timeout_ms); }

void OledDisplay::Unlock() { lvgl_port_unlock(); }

void OledDisplay::SetStatus(const char* status) {
    DisplayLockGuard lock(this);
    if (status_label_ != nullptr && status != nullptr) {
        lv_label_set_text(status_label_, status);
    }

    if (height_ == 64 && clock_label_ != nullptr && eyes_box_ != nullptr && status != nullptr) {
        bool listening = (strcmp(status, Lang::Strings::LISTENING) == 0);
        bool speaking = (strcmp(status, Lang::Strings::SPEAKING) == 0);
        bool standby = (strcmp(status, Lang::Strings::STANDBY) == 0);

        if (listening || speaking) {
            is_active_mode_ = true;
            is_speaking_mode_ = speaking;
            lv_obj_add_flag(clock_label_, LV_OBJ_FLAG_HIDDEN);
            lv_obj_remove_flag(eyes_box_, LV_OBJ_FLAG_HIDDEN);
            if (content_left_ != nullptr) lv_obj_add_flag(content_left_, LV_OBJ_FLAG_HIDDEN);
            if (content_right_ != nullptr) lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
        } else if (standby) {
            is_active_mode_ = false;
            is_speaking_mode_ = false;
            lv_obj_add_flag(eyes_box_, LV_OBJ_FLAG_HIDDEN);
            lv_obj_remove_flag(clock_label_, LV_OBJ_FLAG_HIDDEN);
            if (content_left_ != nullptr) lv_obj_add_flag(content_left_, LV_OBJ_FLAG_HIDDEN);
            if (content_right_ != nullptr) lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
        } else {
            // Mensagens de sistema (Wi-Fi, codigo de ativacao, etc.)
            is_active_mode_ = false;
            is_speaking_mode_ = false;
            lv_obj_add_flag(eyes_box_, LV_OBJ_FLAG_HIDDEN);
            lv_obj_add_flag(clock_label_, LV_OBJ_FLAG_HIDDEN);
            if (content_left_ != nullptr) lv_obj_remove_flag(content_left_, LV_OBJ_FLAG_HIDDEN);
        }
    }
}

void OledDisplay::SetChatMessage(const char* role, const char* content) {
    DisplayLockGuard lock(this);
    if (chat_message_label_ == nullptr) {
        return;
    }

    // No modo 128x64 com olhinhos/relogio, oculta legendas de conversa mas exibe avisos de sistema (ex: codigo de ativacao)
    if (height_ == 64 && is_active_mode_) {
        if (content_right_ != nullptr) {
            lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
        }
        return;
    }

    std::string content_str = (content != nullptr) ? content : "";
    std::replace(content_str.begin(), content_str.end(), '\n', ' ');

    lv_anim_delete(chat_message_label_, nullptr);
    if (content_right_ == nullptr) {
        lv_label_set_text(chat_message_label_, content_str.c_str());
    } else {
        if (content_str.empty()) {
            lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
        } else {
            lv_label_set_text(chat_message_label_, content_str.c_str());
            lv_obj_remove_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
        }
    }
}

void OledDisplay::RemoveChatMessage(const char* role, const char* content) {
    DisplayLockGuard lock(this);
    if (chat_message_label_ == nullptr || content == nullptr) {
        return;
    }
    std::string content_str = content;
    std::replace(content_str.begin(), content_str.end(), '\n', ' ');
    if (content_str != lv_label_get_text(chat_message_label_)) {
        return;
    }
    lv_anim_delete(chat_message_label_, nullptr);
    lv_label_set_text(chat_message_label_, "");
    if (content_right_ != nullptr) {
        lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
    }
}

void OledDisplay::UpdateClockAndEyes() {
    if (clock_label_ == nullptr || eyes_box_ == nullptr) return;
    anim_tick_++;

    if (!is_active_mode_) {
        // Atualiza relogio (Fuso Brasil GMT-3)
        setenv("TZ", "BRT3", 1);
        tzset();
        time_t now = time(nullptr);
        struct tm timeinfo;
        localtime_r(&now, &timeinfo);

        char buf[16];
        if (timeinfo.tm_year > (2020 - 1900)) {
            snprintf(buf, sizeof(buf), "%02d:%02d", timeinfo.tm_hour, timeinfo.tm_min);
        } else {
            snprintf(buf, sizeof(buf), "--:--");
        }
        lv_label_set_text(clock_label_, buf);
    } else if (left_eye_ != nullptr && right_eye_ != nullptr) {
        // Animacao dos olhinhos (pisca a cada ~3 segundos e muda formato ao falar)
        bool blink = (anim_tick_ % 18 == 0);
        if (blink) {
            lv_obj_set_size(left_eye_, 28, 4);
            lv_obj_set_size(right_eye_, 28, 4);
        } else if (is_speaking_mode_) {
            // Olhos expressivos animados enquanto fala
            int h = (anim_tick_ % 2 == 0) ? 24 : 30;
            lv_obj_set_size(left_eye_, 28, h);
            lv_obj_set_size(right_eye_, 28, h);
        } else {
            // Olhos bem abertos e atentos enquanto ouve
            lv_obj_set_size(left_eye_, 28, 30);
            lv_obj_set_size(right_eye_, 28, 30);
        }
        lv_obj_align(left_eye_, LV_ALIGN_CENTER, -24, 2);
        lv_obj_align(right_eye_, LV_ALIGN_CENTER, 24, 2);
    }
}

void OledDisplay::SetupUI_128x64() {
    DisplayLockGuard lock(this);

    auto lvgl_theme = static_cast<LvglTheme*>(current_theme_);
    auto text_font = lvgl_theme->text_font()->font();
    auto icon_font = lvgl_theme->icon_font()->font();
    auto large_icon_font = lvgl_theme->large_icon_font()->font();

    auto screen = lv_screen_active();
    lv_obj_set_style_text_font(screen, text_font, 0);
    lv_obj_set_style_text_color(screen, lv_color_black(), 0);

    /* Container */
    container_ = lv_obj_create(screen);
    lv_obj_set_size(container_, LV_HOR_RES, LV_VER_RES);
    lv_obj_set_flex_flow(container_, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_all(container_, 0, 0);
    lv_obj_set_style_border_width(container_, 0, 0);
