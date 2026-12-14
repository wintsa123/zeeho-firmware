// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、timeout、TOC、setlocale、g_option_context_new，使用字符串 "async"，并访问全局量 DAT_0001578c，根据条件分支处理。
// 名称：FUN_0000bdb8
// 地址：0xbdb8
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bdb8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_b8;
  int local_b4;
  char *local_b0;
  undefined1 local_ac;
  undefined4 *local_a0;
  char *local_9c;
  char *local_94;
  undefined1 local_90;
  undefined4 local_88;
  uint *local_84;
  char *local_80;
  undefined *local_7c;
  undefined *local_78;
  undefined1 local_74;
  undefined4 *local_68;
  char *local_64;
  char *local_5c;
  undefined1 local_58;
  undefined4 *local_4c;
  char *local_48;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_20 = 0;
  local_24 = 10;
  local_b8 = param_2;
  local_b4 = param_1;
  memset(&local_b0,0,0x8c);
  local_b0 = "async";
  local_ac = 0x61;
  local_a0 = &DAT_0001578c;
  local_9c = "Run asynchronously";
  local_94 = "timeout";
  local_90 = 0x74;
  local_88 = 2;
  local_84 = &local_24;
  local_80 = "Specify timeout (in seconds, default 10)";
  local_7c = &DAT_0000d140;
  local_78 = &DAT_0000d144;
  local_74 = 99;
  local_68 = &DAT_00015790;
  local_64 = "Output TOC (chapters and editions)";
  local_5c = "verbose";
  local_58 = 0x76;
  local_4c = &DAT_00015794;
  local_48 = "Verbose properties";
  setlocale(6,"");
  local_10 = g_option_context_new("- discover files synchronously with GstDiscoverer");
  g_option_context_add_main_entries(local_10,&local_b0,0);
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_10,uVar1);
  iVar2 = g_option_context_parse(local_10,&local_b4,&local_b8,&local_20);
  if (iVar2 == 0) {
    g_print("Error initializing: %s\n",*(undefined4 *)(local_20 + 8));
    g_option_context_free(local_10);
    g_clear_error(&local_20);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  g_option_context_free(local_10);
  if (local_b4 < 2) {
    g_print("usage: %s <uris>\n",*local_b8);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_14 = gst_discoverer_new((int)((ulonglong)local_24 * 1000000000),
                                ((int)local_24 >> 0x1f) * 1000000000 +
                                (int)((ulonglong)local_24 * 1000000000 >> 0x20),&local_20);
  if (local_14 == 0) {
    g_print("Error initializing: %s\n",*(undefined4 *)(local_20 + 8));
    g_clear_error(&local_20);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (DAT_0001578c == 0) {
    for (local_c = 1; local_c < local_b4; local_c = local_c + 1) {
      FUN_0000baf4(local_14,local_b8[local_c]);
    }
  }
  else {
    local_18 = (int *)g_malloc0_n(1,0xc);
    local_1c = g_main_loop_new(0,0);
    *local_18 = local_14;
    local_18[1] = local_b4;
    local_18[2] = (int)local_b8;
    g_idle_add(FUN_0000bd1c,local_18);
    g_signal_connect_data(local_14,"discovered",FUN_0000bcf0,0,0,0);
    g_signal_connect_data(local_14,"finished",FUN_0000bd94,local_1c,0,0);
    gst_discoverer_start(local_14);
    g_main_loop_run(local_1c);
    gst_discoverer_stop(local_14);
    g_free(local_18);
    g_main_loop_unref(local_1c);
  }
  g_object_unref(local_14);
  return 0;
}
