// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 setlocale、textdomain、bindtextdomain、bind_textdomain_codeset、FUN_0000a218，使用字符串 "glib20"，并访问全局量 DAT_0000fb20，根据条件分支处理。
// 名称：FUN_0000e728
// 地址：0xe728
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e728(int param_1,int param_2)

{
  int iVar1;
  int local_40;
  int local_3c;
  int local_38;
  char *local_34;
  int local_30;
  int local_2c;
  long local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_40 = param_2;
  local_3c = param_1;
  setlocale(6,"");
  textdomain("glib20");
  bindtextdomain("glib20",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/glib-2.40.2/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("glib20","UTF-8");
  local_c = 1;
  local_14 = 0;
  local_18 = 0;
  if (local_3c < 2) {
    FUN_0000a218(&local_3c,&local_40,0);
  }
  else {
    local_10 = 0;
    while( true ) {
      local_20 = *(undefined4 *)(local_40 + 4);
      iVar1 = g_strcmp0(local_20,&DAT_0000fb20);
      if (iVar1 == 0) break;
      iVar1 = g_strcmp0(local_20,&DAT_0000f184);
      if (iVar1 == 0) {
        iVar1 = FUN_0000b160(&local_3c,&local_40,local_10,local_14,local_18);
        if (iVar1 != 0) {
          local_c = 0;
        }
        goto LAB_0000eb28;
      }
      iVar1 = g_strcmp0(local_20,&DAT_0000f474);
      if (iVar1 == 0) {
        iVar1 = FUN_0000b7c4(&local_3c,&local_40,local_10,local_14,local_18);
        if (iVar1 != 0) {
          local_c = 0;
        }
        goto LAB_0000eb28;
      }
      iVar1 = g_strcmp0(local_20,"introspect");
      if (iVar1 == 0) {
        iVar1 = FUN_0000d7b0(&local_3c,&local_40,local_10,local_14,local_18);
        if (iVar1 != 0) {
          local_c = 0;
        }
        goto LAB_0000eb28;
      }
      iVar1 = g_strcmp0(local_20,"monitor");
      if (iVar1 == 0) {
        iVar1 = FUN_0000df20(&local_3c,&local_40,local_10,local_14,local_18);
        if (iVar1 != 0) {
          local_c = 0;
        }
        goto LAB_0000eb28;
      }
      iVar1 = g_strcmp0(local_20,"complete");
      if (((iVar1 != 0) || (local_3c != 4)) || (local_10 != 0)) {
        if (local_10 == 0) {
          g_printerr("Unknown command \'%s\'\n",local_20);
          FUN_0000a218(&local_3c,&local_40,0);
        }
        else {
          g_print("help \nemit \ncall \nintrospect \nmonitor \n");
          local_c = 0;
        }
        goto LAB_0000eb28;
      }
      local_10 = 1;
      local_24 = *(int *)(local_40 + 8);
      local_28 = strtol(*(char **)(local_40 + 0xc),&local_34,10);
      if (((*(char **)(local_40 + 0xc) == local_34) || (*local_34 != '\0')) ||
         (iVar1 = g_shell_parse_argv(local_24,&local_30,&local_2c,0), iVar1 == 0))
      goto LAB_0000eb28;
      local_18 = 0;
      local_14 = FUN_0000e530(local_24,local_28,&local_38);
      iVar1 = local_38;
      if (0 < local_38) {
        do {
          local_1c = iVar1 + -1;
          if (local_1c < 0) goto LAB_0000eac4;
          iVar1 = local_1c;
        } while ((*(ushort *)(g_ascii_table + (uint)*(byte *)(local_24 + local_1c) * 2) & 0x100) !=
                 0);
        local_18 = FUN_0000e530(local_24,local_1c,0);
      }
LAB_0000eac4:
      local_3c = local_30;
      local_40 = local_2c;
      local_c = 0;
    }
    if (local_10 == 0) {
      FUN_0000a218(&local_3c,&local_40,1);
      local_c = 0;
    }
  }
LAB_0000eb28:
  g_free(local_14);
  g_free(local_18);
  return local_c;
}
