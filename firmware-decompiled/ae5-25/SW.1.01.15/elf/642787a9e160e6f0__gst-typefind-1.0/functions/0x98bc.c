// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、setlocale、bindtextdomain、bind_textdomain_codeset、textdomain，使用字符串 "version"，并访问全局量 DAT_00012220，根据条件分支处理。
// 名称：FUN_000098bc
// 地址：0x98bc
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000098bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70 [4];
  undefined4 *local_60;
  char *local_5c;
  undefined *local_54;
  undefined4 local_48;
  int **local_44;
  int local_1c;
  int *local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;

  local_18 = (int *)0x0;
  local_1c = 0;
  local_78 = param_2;
  local_74 = param_1;
  memset(local_70,0,0x54);
  local_70[0] = "version";
  local_60 = &DAT_00012220;
  local_5c = "Print version information and exit";
  local_54 = &DAT_00009cac;
  local_48 = 6;
  local_44 = &local_18;
  setlocale(6,"");
  bindtextdomain("gstreamer-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gstreamer-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gstreamer-1.0","UTF-8");
  textdomain("gstreamer-1.0");
  g_set_prgname("gst-typefind-1.0");
  local_10 = g_option_context_new("FILES");
  g_option_context_add_main_entries(local_10,local_70,"gstreamer-1.0");
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_10,uVar1);
  iVar2 = g_option_context_parse(local_10,&local_74,&local_78,&local_1c);
  if (iVar2 == 0) {
    if (*(int *)(local_1c + 8) == 0) {
      pcVar3 = "(NULL)";
    }
    else {
      pcVar3 = *(char **)(local_1c + 8);
    }
    g_print("Error initializing: %s\n",pcVar3);
    g_clear_error(&local_1c);
    g_option_context_free(local_10);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  g_option_context_free(local_10);
  FUN_000092e4();
  if ((local_18 == (int *)0x0) || (*local_18 == 0)) {
    uVar1 = g_get_prgname();
    g_print("Please give one or more filenames to %s\n\n",uVar1);
    uVar1 = 1;
  }
  else {
    local_14 = g_strv_length(local_18);
    for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
      FUN_000093b0(local_18[local_c]);
    }
    g_strfreev(local_18);
    uVar1 = 0;
  }
  return uVar1;
}
