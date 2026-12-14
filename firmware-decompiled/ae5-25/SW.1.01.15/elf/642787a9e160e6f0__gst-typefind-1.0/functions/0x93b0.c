// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_dir_open、gst_pipeline_new、gst_element_factory_make、gst_element_get_type、g_type_check_instance_is_a，使用字符串 "pipeline"，并访问全局量 DAT_00009b84，根据条件分支处理。
// 名称：FUN_000093b0
// 地址：0x93b0
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void FUN_000093b0(undefined4 param_1)

{
  int local_64;
  int local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_60 = 0;
  local_18 = g_dir_open(param_1,0,0);
  if (local_18 == 0) {
    local_24 = gst_pipeline_new("pipeline");
    local_2c = (int *)gst_element_factory_make("filesrc","source");
    local_28 = local_2c;
    local_30 = gst_element_get_type();
    if (local_2c == (int *)0x0) {
      local_c = 0;
    }
    else if ((*local_2c == 0) || (*(int *)*local_2c != local_30)) {
      local_c = g_type_check_instance_is_a(local_2c,local_30);
    }
    else {
      local_c = 1;
    }
    if (local_c == 0) {
      g_assertion_message_expr(0,"gst-typefind.c",0x49,"typefind_file","GST_IS_ELEMENT (source)");
    }
    local_38 = (int *)gst_element_factory_make("typefind","typefind");
    local_34 = local_38;
    local_3c = gst_element_get_type();
    if (local_38 == (int *)0x0) {
      local_10 = 0;
    }
    else if ((*local_38 == 0) || (*(int *)*local_38 != local_3c)) {
      local_10 = g_type_check_instance_is_a(local_38,local_3c);
    }
    else {
      local_10 = 1;
    }
    if (local_10 == 0) {
      g_assertion_message_expr(0,"gst-typefind.c",0x4b,"typefind_file","GST_IS_ELEMENT (typefind)");
    }
    local_40 = gst_element_factory_make("fakesink","fakesink");
    local_44 = local_34;
    local_48 = gst_element_get_type();
    if (local_44 == (int *)0x0) {
      local_14 = 0;
    }
    else if ((*local_44 == 0) || (*(int *)*local_44 != local_48)) {
      local_14 = g_type_check_instance_is_a(local_44,local_48);
    }
    else {
      local_14 = 1;
    }
    if (local_14 == 0) {
      g_assertion_message_expr(0,"gst-typefind.c",0x4d,"typefind_file","GST_IS_ELEMENT (typefind)");
    }
    gst_bin_add_many(local_24,local_28,local_34,local_40,0);
    gst_element_link_many(local_28,local_34,local_40,0);
    g_signal_connect_data(local_34,"have-type",FUN_0000936c,&local_60,0,0);
    g_object_set(local_28,"location",param_1,0);
    if (4 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,5,"gst-typefind.c","typefind_file",0x57,0,
                    "Starting typefinding for %s",param_1);
    }
    gst_element_set_state(local_24,3);
    local_4c = gst_element_get_state(local_24,auStack_5c,0,auStack_5c,0xffffffffffffffff);
    if (local_4c == 0) {
      local_64 = 0;
      local_50 = gst_pipeline_get_bus(local_24);
      local_54 = gst_bus_poll(local_50,2,0,0);
      gst_object_unref(local_50);
      if (local_54 == 0) {
        g_printerr("%s - FAILED: unknown error\n",param_1);
      }
      else {
        gst_message_parse_error(local_54,&local_64,0);
        g_printerr("%s - FAILED: %s\n",param_1,*(undefined4 *)(local_64 + 8));
        g_clear_error(&local_64);
        FUN_000092c4(local_54);
      }
    }
    else if (local_4c == 1) {
      if (local_60 == 0) {
        g_print("%s - %s\n",param_1,"No type found");
      }
      else {
        local_58 = gst_caps_to_string(local_60);
        g_print("%s - %s\n",param_1,local_58);
        g_free(local_58);
        FUN_0000927c(local_60);
      }
    }
    else {
      g_assertion_message_expr(0,"gst-typefind.c",0x82,"typefind_file",0);
    }
    gst_element_set_state(local_24,1);
    gst_object_unref(local_24);
  }
  else {
    while (local_1c = g_dir_read_name(local_18), local_1c != 0) {
      local_20 = g_strconcat(param_1,&DAT_00009b84,local_1c,0);
      FUN_000093b0(local_20);
      g_free(local_20);
    }
    g_dir_close(local_18);
  }
  return;
}
