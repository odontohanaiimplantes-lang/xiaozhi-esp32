
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:361:34: error: expected constructor, destructor, or type conversion before '(' token
  361 |     lv_obj_set_style_border_width(content_right_, 0, 0);
      |                                  ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:362:25: error: expected constructor, destructor, or type conversion before '(' token
  362 |     lv_obj_set_flex_grow(content_right_, 1);
      |                         ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:363:20: error: expected constructor, destructor, or type conversion before '(' token
  363 |     lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);
      |                    ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:365:5: error: 'chat_message_label_' does not name a type
  365 |     chat_message_label_ = lv_label_create(content_right_);
      |     ^~~~~~~~~~~~~~~~~~~
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:366:22: error: expected constructor, destructor, or type conversion before '(' token
  366 |     lv_label_set_text(chat_message_label_, "");
      |                      ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:367:27: error: expected constructor, destructor, or type conversion before '(' token
  367 |     lv_label_set_long_mode(chat_message_label_, LV_LABEL_LONG_SCROLL_CIRCULAR);
      |                           ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:368:32: error: expected constructor, destructor, or type conversion before '(' token
  368 |     lv_obj_set_style_text_align(chat_message_label_, LV_TEXT_ALIGN_LEFT, 0);
      |                                ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:369:21: error: expected constructor, destructor, or type conversion before '(' token
  369 |     lv_obj_set_width(chat_message_label_, width_ - 32);
      |                     ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:370:29: error: expected constructor, destructor, or type conversion before '(' token
  370 |     lv_obj_set_style_pad_top(chat_message_label_, 14, 0);
      |                             ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:373:17: error: expected constructor, destructor, or type conversion before '(' token
  373 |     lv_anim_init(&a);
      |                 ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:374:22: error: expected constructor, destructor, or type conversion before '(' token
  374 |     lv_anim_set_delay(&a, 1000);
      |                      ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:375:29: error: expected constructor, destructor, or type conversion before '(' token
  375 |     lv_anim_set_repeat_count(&a, LV_ANIM_REPEAT_INFINITE);
      |                             ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:376:26: error: expected constructor, destructor, or type conversion before '(' token
  376 |     lv_obj_set_style_anim(chat_message_label_, &a, LV_PART_MAIN);
      |                          ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:377:35: error: expected constructor, destructor, or type conversion before '(' token
  377 |     lv_obj_set_style_anim_duration(chat_message_label_, lv_anim_speed_clamped(60, 300, 60000),
      |                                   ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:380:5: error: 'low_battery_popup_' does not name a type
  380 |     low_battery_popup_ = lv_obj_create(screen);
      |     ^~~~~~~~~~~~~~~~~~
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:381:30: error: expected constructor, destructor, or type conversion before '(' token
  381 |     lv_obj_set_scrollbar_mode(low_battery_popup_, LV_SCROLLBAR_MODE_OFF);
      |                              ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:382:20: error: expected constructor, destructor, or type conversion before '(' token
  382 |     lv_obj_set_size(low_battery_popup_, LV_HOR_RES * 0.9, text_font->line_height * 2);
      |                    ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:383:17: error: expected constructor, destructor, or type conversion before '(' token
  383 |     lv_obj_align(low_battery_popup_, LV_ALIGN_BOTTOM_MID, 0, 0);
      |                 ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:384:30: error: expected constructor, destructor, or type conversion before '(' token
  384 |     lv_obj_set_style_bg_color(low_battery_popup_, lv_color_black(), 0);
      |                              ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:385:28: error: expected constructor, destructor, or type conversion before '(' token
  385 |     lv_obj_set_style_radius(low_battery_popup_, 10, 0);
      |                            ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:386:5: error: 'low_battery_label_' does not name a type
  386 |     low_battery_label_ = lv_label_create(low_battery_popup_);
      |     ^~~~~~~~~~~~~~~~~~
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:387:22: error: expected constructor, destructor, or type conversion before '(' token
  387 |     lv_label_set_text(low_battery_label_, Lang::Strings::BATTERY_NEED_CHARGE);
      |                      ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:388:32: error: expected constructor, destructor, or type conversion before '(' token
  388 |     lv_obj_set_style_text_color(low_battery_label_, lv_color_white(), 0);
      |                                ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:389:18: error: expected constructor, destructor, or type conversion before '(' token
  389 |     lv_obj_center(low_battery_label_);
      |                  ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:390:20: error: expected constructor, destructor, or type conversion before '(' token
  390 |     lv_obj_add_flag(low_battery_popup_, LV_OBJ_FLAG_HIDDEN);
      |                    ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:391:1: error: expected declaration before '}' token
  391 | }
      | ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc: In member function 'void OledDisplay::SetupUI_128x32()':
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:457:51: error: expected '}' at end of input
  457 |     battery_label_ = lv_label_create(status_bar_);
      |                                                   ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:393:36: note: to match this '{'
  393 | void OledDisplay::SetupUI_128x32() {
      |                                    ^
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc: At global scope:
/__w/xiaozhi-esp32/xiaozhi-esp32/main/display/oled_display.cc:372:22: warning: 'a' defined but not used [-Wunused-variable]
  372 |     static lv_anim_t a;
      |                      ^
[2176/2252] Building CXX object esp-idf/main/CMakeFiles/__idf_main.dir/display/display.cc.obj
[2177/2252] Building CXX object esp-idf/main/CMakeFiles/__idf_main.dir/display/lcd_display.cc.obj
[2178/2252] Building CXX object esp-idf/main/CMakeFiles/__idf_main.dir/display/lvgl_display/emoji_collection.cc.obj
[2179/2252] Building CXX object esp-idf/main/CMakeFiles/__idf_main.dir/display/emote_display.cc.obj
[2180/2252] Building CXX object esp-idf/main/CMakeFiles/__idf_main.dir/display/lvgl_display/lvgl_display.cc.obj
ninja: build stopped: subcommand failed.
ninja failed with exit code 1, output of the command is in the /__w/xiaozhi-esp32/xiaozhi-esp32/build/log/idf_py_stderr_output_580 and /__w/xiaozhi-esp32/xiaozhi-esp32/build/log/idf_py_stdout_output_580
Executing action: all (aliases: build)
Running ninja in directory /__w/xiaozhi-esp32/xiaozhi-esp32/build
Executing "ninja all"...
/opt/esp/python_env/idf6.1_py3.12_env/bin/python /opt/esp/idf/tools/idf.py build failed
Project Version: 2.6.0 (main/boards/bread-compact-wifi/config.json)
--------------------------------------------------------------------------------
name: bread-compact-wifi-128x64
reported_type: bread-compact-wifi
target: esp32s3
language: pt-BR
wake_word: wn9s_hiesp
sdkconfig_append: CONFIG_BOARD_TYPE_BREAD_COMPACT_WIFI=y
sdkconfig_append: CONFIG_OLED_SSD1306_128X64=y
sdkconfig_append: CONFIG_ESPTOOLPY_FLASHSIZE_4MB=y
sdkconfig_append: CONFIG_ESPTOOLPY_FLASHSIZE_16MB=n
sdkconfig_append: CONFIG_PARTITION_TABLE_CUSTOM_FILENAME="partitions/v2/4m.csv"
sdkconfig_append: CONFIG_SPIRAM_MODE_QUAD=y
sdkconfig_append: CONFIG_SPIRAM_MODE_OCT=n
sdkconfig_append: CONFIG_LANGUAGE_PT_BR=y
sdkconfig_append: CONFIG_WAKE_WORD_DISABLED=n
sdkconfig_append: CONFIG_USE_ESP_WAKE_WORD=n
sdkconfig_append: CONFIG_USE_AFE_WAKE_WORD=y
sdkconfig_append: CONFIG_USE_CUSTOM_WAKE_WORD=n
sdkconfig_append: CONFIG_SR_WN_WN9S_HIESP=y
[INFO] Configuring target esp32s3.
Error: Process completed with exit code 1.
void OledDisplay::SetupUI_128x64() {
    DisplayLockGuard lock(this);

    auto lvgl_theme = static_cast<LvglTheme*>(current_theme_);
    auto text_font = lvgl_theme->text_font()->font();
    auto icon_font = lvgl_theme->icon_font()->font();
    auto large_icon_font = lvgl_theme->large_icon_font()->font();

    auto screen = lv_screen_active();
    lv_obj_set_style_text_font(screen, text_font, 0);
    lv_obj_set_style_text_color(screen, lv_color_black(), 0);

    container_ = lv_obj_create(screen);
    lv_obj_set_size(container_, LV_HOR_RES, LV_VER_RES);
    lv_obj_set_flex_flow(container_, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_all(container_, 0, 0);
    lv_obj_set_style_border_width(container_, 0, 0);
    lv_obj_set_style_pad_row(container_, 0, 0);

    top_bar_ = lv_obj_create(container_);
    lv_obj_set_size(top_bar_, LV_HOR_RES, 16);
    lv_obj_set_style_radius(top_bar_, 0, 0);
    lv_obj_set_style_bg_opa(top_bar_, LV_OPA_TRANSP, 0);
    lv_obj_set_style_border_width(top_bar_, 0, 0);
    lv_obj_set_style_pad_all(top_bar_, 0, 0);
    lv_obj_set_flex_flow(top_bar_, LV_FLEX_FLOW_ROW);
    lv_obj_set_flex_align(top_bar_, LV_FLEX_ALIGN_SPACE_BETWEEN, LV_FLEX_ALIGN_CENTER,
                          LV_FLEX_ALIGN_CENTER);
    lv_obj_set_scrollbar_mode(top_bar_, LV_SCROLLBAR_MODE_OFF);

    network_label_ = lv_label_create(top_bar_);
    lv_label_set_text(network_label_, "");
    lv_obj_set_style_text_font(network_label_, icon_font, 0);

    lv_obj_t* right_icons = lv_obj_create(top_bar_);
    lv_obj_set_size(right_icons, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(right_icons, LV_OPA_TRANSP, 0);
    lv_obj_set_style_border_width(right_icons, 0, 0);
    lv_obj_set_style_pad_all(right_icons, 0, 0);
    lv_obj_set_flex_flow(right_icons, LV_FLEX_FLOW_ROW);
    lv_obj_set_flex_align(right_icons, LV_FLEX_ALIGN_END, LV_FLEX_ALIGN_CENTER,
                          LV_FLEX_ALIGN_CENTER);

    mute_label_ = lv_label_create(right_icons);
    lv_label_set_text(mute_label_, "");
    lv_obj_set_style_text_font(mute_label_, icon_font, 0);

    battery_label_ = lv_label_create(right_icons);
    lv_label_set_text(battery_label_, "");
    lv_obj_set_style_text_font(battery_label_, icon_font, 0);

    status_bar_ = lv_obj_create(screen);
    lv_obj_set_size(status_bar_, LV_HOR_RES, 16);
    lv_obj_set_style_radius(status_bar_, 0, 0);
    lv_obj_set_style_bg_opa(status_bar_, LV_OPA_TRANSP, 0);
    lv_obj_set_style_border_width(status_bar_, 0, 0);
    lv_obj_set_style_pad_all(status_bar_, 0, 0);
    lv_obj_set_scrollbar_mode(status_bar_, LV_SCROLLBAR_MODE_OFF);
    lv_obj_set_style_layout(status_bar_, LV_LAYOUT_NONE, 0);
    lv_obj_align(status_bar_, LV_ALIGN_TOP_MID, 0, 0);

    notification_label_ = lv_label_create(status_bar_);
    lv_obj_set_width(notification_label_, LV_HOR_RES);
    lv_obj_set_style_text_align(notification_label_, LV_TEXT_ALIGN_CENTER, 0);
    lv_label_set_text(notification_label_, "");
    lv_obj_align(notification_label_, LV_ALIGN_CENTER, 0, 0);
    lv_obj_add_flag(notification_label_, LV_OBJ_FLAG_HIDDEN);

    status_label_ = lv_label_create(status_bar_);
    lv_obj_set_width(status_label_, LV_HOR_RES);
    lv_label_set_long_mode(status_label_, LV_LABEL_LONG_SCROLL_CIRCULAR);
    lv_obj_set_style_text_align(status_label_, LV_TEXT_ALIGN_CENTER, 0);
    lv_label_set_text(status_label_, Lang::Strings::INITIALIZING);
    lv_obj_align(status_label_, LV_ALIGN_CENTER, 0, 0);

    content_ = lv_obj_create(container_);
    lv_obj_set_scrollbar_mode(content_, LV_SCROLLBAR_MODE_OFF);
    lv_obj_set_style_radius(content_, 0, 0);
    lv_obj_set_style_pad_all(content_, 0, 0);
    lv_obj_set_style_border_width(content_, 0, 0);
    lv_obj_set_width(content_, LV_HOR_RES);
    lv_obj_set_flex_grow(content_, 1);
    lv_obj_set_flex_flow(content_, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_flex_main_place(content_, LV_FLEX_ALIGN_CENTER, 0);

    clock_label_ = lv_label_create(screen);
    lv_obj_set_style_text_font(clock_label_, large_icon_font, 0);
    lv_label_set_text(clock_label_, "--:--");
    lv_obj_align(clock_label_, LV_ALIGN_CENTER, 0, 6);
    lv_obj_add_flag(clock_label_, LV_OBJ_FLAG_HIDDEN);

    eyes_box_ = lv_obj_create(screen);
    lv_obj_set_size(eyes_box_, LV_HOR_RES, 48);
    lv_obj_align(eyes_box_, LV_ALIGN_BOTTOM_MID, 0, 0);
    lv_obj_set_style_bg_opa(eyes_box_, LV_OPA_TRANSP, 0);
    lv_obj_set_style_border_width(eyes_box_, 0, 0);
    lv_obj_set_style_pad_all(eyes_box_, 0, 0);
    lv_obj_set_scrollbar_mode(eyes_box_, LV_SCROLLBAR_MODE_OFF);
    lv_obj_add_flag(eyes_box_, LV_OBJ_FLAG_HIDDEN);

    left_eye_ = lv_obj_create(eyes_box_);
    lv_obj_set_size(left_eye_, 28, 30);
    lv_obj_set_style_radius(left_eye_, 8, 0);
    lv_obj_set_style_bg_color(left_eye_, lv_color_black(), 0);
    lv_obj_set_style_bg_opa(left_eye_, LV_OPA_COVER, 0);
    lv_obj_set_style_border_width(left_eye_, 0, 0);
    lv_obj_align(left_eye_, LV_ALIGN_CENTER, -24, 2);

    right_eye_ = lv_obj_create(eyes_box_);
    lv_obj_set_size(right_eye_, 28, 30);
    lv_obj_set_style_radius(right_eye_, 8, 0);
    lv_obj_set_style_bg_color(right_eye_, lv_color_black(), 0);
    lv_obj_set_style_bg_opa(right_eye_, LV_OPA_COVER, 0);
    lv_obj_set_style_border_width(right_eye_, 0, 0);
    lv_obj_align(right_eye_, LV_ALIGN_CENTER, 24, 2);

    ui_anim_timer_ = lv_timer_create([](lv_timer_t* t) {
        auto* self = static_cast<OledDisplay*>(lv_timer_get_user_data(t));
        if (self != nullptr) {
            self->UpdateClockAndEyes();
        }
    }, 200, this);

    content_left_ = lv_obj_create(content_);
    lv_obj_set_size(content_left_, 32, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(content_left_, 0, 0);
    lv_obj_set_style_border_width(content_left_, 0, 0);

    emotion_label_ = lv_label_create(content_left_);
    lv_obj_set_style_text_font(emotion_label_, large_icon_font, 0);
    lv_label_set_text(emotion_label_, MATERIAL_SYMBOLS_ROBOT_2);
    lv_obj_center(emotion_label_);
    lv_obj_set_style_pad_top(emotion_label_, 8, 0);

    content_right_ = lv_obj_create(content_);
    lv_obj_set_size(content_right_, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
    lv_obj_set_style_pad_all(content_right_, 0, 0);
    lv_obj_set_style_border_width(content_right_, 0, 0);
    lv_obj_set_flex_grow(content_right_, 1);
    lv_obj_add_flag(content_right_, LV_OBJ_FLAG_HIDDEN);

    chat_message_label_ = lv_label_create(content_right_);
    lv_label_set_text(chat_message_label_, "");
    lv_label_set_long_mode(chat_message_label_, LV_LABEL_LONG_SCROLL_CIRCULAR);
    lv_obj_set_style_text_align(chat_message_label_, LV_TEXT_ALIGN_LEFT, 0);
    lv_obj_set_width(chat_message_label_, width_ - 32);
    lv_obj_set_style_pad_top(chat_message_label_, 14, 0);

    static lv_anim_t a;
    lv_anim_init(&a);
    lv_anim_set_delay(&a, 1000);
    lv_anim_set_repeat_count(&a, LV_ANIM_REPEAT_INFINITE);
    lv_obj_set_style_anim(chat_message_label_, &a, LV_PART_MAIN);
    lv_obj_set_style_anim_duration(chat_message_label_, lv_anim_speed_clamped(60, 300, 60000),
                                   LV_PART_MAIN);

    low_battery_popup_ = lv_obj_create(screen);
    lv_obj_set_scrollbar_mode(low_battery_popup_, LV_SCROLLBAR_MODE_OFF);
    lv_obj_set_size(low_battery_popup_, LV_HOR_RES * 0.9, text_font->line_height * 2);
    lv_obj_align(low_battery_popup_, LV_ALIGN_BOTTOM_MID, 0, 0);
    lv_obj_set_style_bg_color(low_battery_popup_, lv_color_black(), 0);
    lv_obj_set_style_radius(low_battery_popup_, 10, 0);
    low_battery_label_ = lv_label_create(low_battery_popup_);
    lv_label_set_text(low_battery_label_, Lang::Strings::BATTERY_NEED_CHARGE);
    lv_obj_set_style_text_color(low_battery_label_, lv_color_white(), 0);
    lv_obj_center(low_battery_label_);
    lv_obj_add_flag(low_battery_popup_, LV_OBJ_FLAG_HIDDEN);
}

void OledDisplay::SetupUI_128x32() {
    DisplayLockGuard lock(this);
    auto lvgl_theme = static_cast<LvglTheme*>(current_theme_);
    auto text_font = lvgl_theme->text_font()->font();
    auto icon_font = lvgl_theme->icon_font()->font();
    auto large_icon_font = lvgl_theme->large_icon_font()->font();
    auto screen = lv_screen_active();
    lv_obj_set_style_text_font(screen, text_font, 0);
    container_ = lv_obj_create(screen);
    lv_obj_set_size(container_, LV_HOR_RES, LV_VER_RES);
    lv_obj_set_flex_flow(container_, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_all(container_, 0, 0);
    lv_obj_set_style_border_width(container_, 0, 0);
    lv_obj_set_style_pad_column(container_, 0, 0);
    content_ = lv_obj_create(container_);
    lv_obj_set_size(content_, 32, 32);
    lv_obj_set_style_pad_all(content_, 0, 0);
    lv_obj_set_style_border_width(content_, 0, 0);
    lv_obj_set_style_radius(content_, 0, 0);
    emotion_label_ = lv_label_create(content_);
    lv_obj_set_style_text_font(emotion_label_, large_icon_font, 0);
    lv_label_set_text(emotion_label_, MATERIAL_SYMBOLS_ROBOT_2);
    lv_obj_center(emotion_label_);
    side_bar_ = lv_obj_create(container_);
    lv_obj_set_size(side_bar_, width_ - 32, 32);
    lv_obj_set_flex_flow(side_bar_, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_all(side_bar_, 0, 0);
    lv_obj_set_style_border_width(side_bar_, 0, 0);
    lv_obj_set_style_radius(side_bar_, 0, 0);
    lv_obj_set_style_pad_row(side_bar_, 0, 0);
    status_bar_ = lv_obj_create(side_bar_);
    lv_obj_set_size(status_bar_, width_ - 32, 16);
    lv_obj_set_style_radius(status_bar_, 0, 0);
    lv_obj_set_flex_flow(status_bar_, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_all(status_bar_, 0, 0);
    lv_obj_set_style_border_width(status_bar_, 0, 0);
    lv_obj_set_style_pad_column(status_bar_, 0, 0);
    status_label_ = lv_label_create(status_bar_);
    lv_obj_set_flex_grow(status_label_, 1);
    lv_obj_set_style_pad_left(status_label_, 2, 0);
    lv_label_set_text(status_label_, Lang::Strings::INITIALIZING);
