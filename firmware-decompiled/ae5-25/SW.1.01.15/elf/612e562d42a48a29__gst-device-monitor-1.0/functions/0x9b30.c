// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、setlocale、bindtextdomain、bind_textdomain_codeset、textdomain，使用字符串 "version"，并访问全局量 DAT_0000a22c，根据条件分支处理。
// 名称：FUN_00009b30
// 地址：0x9b30
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00009b30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  char *local_b4 [4];
  int *local_a4;
  char *local_a0;
  char *local_98;
  undefined1 local_94;
  int *local_88;
  char *local_84;
  undefined *local_7c;
  undefined4 local_70;
  int **local_6c;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  int *local_14;

  local_38 = 0;
  local_3c = 0;
  local_40 = (int *)0x0;
  local_44 = 0;
  local_c8 = param_2;
  local_c4 = param_1;
  memset(local_b4,0,0x70);
  local_b4[0] = "version";
  local_a4 = &local_38;
  local_a0 = "Print version information and exit";
  local_98 = "follow";
  local_94 = 0x66;
  local_88 = &local_44;
  local_84 =
  "Don\'t exit after showing the initial device list, but wait for devices to added/removed.";
  local_7c = &DAT_0000a22c;
  local_70 = 5;
  local_6c = &local_40;
  setlocale(6,"");
  bindtextdomain("gst-plugins-base-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gst-plugins-base-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gst-plugins-base-1.0","UTF-8");
  textdomain("gst-plugins-base-1.0");
  g_set_prgname("gst-device-monitor-1.0");
  local_20 = g_option_context_new(&DAT_0000a2d8);
  g_option_context_add_main_entries(local_20,local_b4,"gst-plugins-base-1.0");
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_20,uVar1);
  iVar2 = g_option_context_parse(local_20,&local_c4,&local_c8,&local_3c);
  if (iVar2 == 0) {
    if (*(int *)(local_3c + 8) == 0) {
      pcVar4 = "(NULL)";
    }
    else {
      pcVar4 = *(char **)(local_3c + 8);
    }
    g_print("Error initializing: %s\n",pcVar4);
    g_option_context_free(local_20);
    g_clear_error(&local_3c);
    uVar1 = 1;
  }
  else {
    g_option_context_free(local_20);
    if (DAT_000127e8 == 0) {
      DAT_000127e8 = _gst_debug_category_new("device-monitor",0,"gst-device-monitor");
    }
    if (local_38 == 0) {
      local_c0 = g_main_loop_new(0,0);
      local_bc = gst_device_monitor_new();
      local_28 = gst_device_monitor_get_bus(local_bc);
      local_b8 = gst_bus_add_watch(local_28,FUN_00009a84,&local_c0);
      gst_object_unref(local_28);
      for (local_14 = local_40; (local_14 != (int *)0x0 && (*local_14 != 0));
          local_14 = local_14 + 1) {
        local_2c = (int *)g_strsplit(*local_14,&DAT_0000a394,0xffffffff);
        if ((local_2c != (int *)0x0) && (*local_2c != 0)) {
          local_1c = 0;
          if ((local_2c[1] != 0) && (local_1c = gst_caps_from_string(local_2c[1]), local_1c == 0)) {
            g_log(0,0x10,"Couldn\'t parse device filter caps \'%s\'",local_2c[1]);
          }
          gst_device_monitor_add_filter(local_bc,*local_2c,local_1c);
          if (local_1c != 0) {
            FUN_00009758(local_1c);
          }
          g_strfreev(local_2c);
        }
      }
      g_strfreev(local_40);
      g_print("Probing devices...\n\n");
      local_30 = g_timer_new();
      iVar3 = gst_device_monitor_start(local_bc);
      iVar2 = DAT_000127e8;
      if (iVar3 == 0) {
        g_printerr("Failed to start device monitor!\n");
        uVar1 = 0xffffffff;
      }
      else {
        if (3 < _gst_debug_min) {
          g_timer_elapsed(local_30,0);
          gst_debug_log(iVar2,4,"gst-device-monitor.c",&DAT_0000a494,0xef,0,"Took %.2f seconds");
        }
        local_18 = (undefined4 *)gst_device_monitor_get_devices(local_bc);
        if (local_18 == (undefined4 *)0x0) {
          g_print("No devices found!\n");
        }
        else {
          for (; local_18 != (undefined4 *)0x0;
              local_18 = (undefined4 *)g_list_delete_link(local_18,local_18)) {
            local_34 = *local_18;
            FUN_000098b8(local_34);
            gst_object_unref(local_34);
          }
        }
        if (local_44 != 0) {
          g_print(
                 "Monitoring devices, waiting for devices to be removed or new devices to be added...\n"
                 );
          g_main_loop_run(local_c0);
        }
        gst_device_monitor_stop(local_bc);
        gst_object_unref(local_bc);
        g_source_remove(local_b8);
        g_main_loop_unref(local_c0);
        g_timer_destroy(local_30);
        uVar1 = 0;
      }
    }
    else {
      local_24 = gst_version_string();
      uVar1 = g_get_prgname();
      g_print("%s version %s\n",uVar1,"1.8.3");
      g_print(&DAT_0000a378,local_24);
      g_print(&DAT_0000a378,"Unknown package origin");
      g_free(local_24);
      uVar1 = 0;
    }
  }
  return uVar1;
}
