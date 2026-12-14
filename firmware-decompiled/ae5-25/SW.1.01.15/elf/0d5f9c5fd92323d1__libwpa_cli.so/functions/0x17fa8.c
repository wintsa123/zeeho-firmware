// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00016d58、auth、encr、puts，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017fa8
// 地址：0x17fa8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017fa8(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *__s;
  int iVar4;
  char local_1e8 [68];
  char local_1a4 [132];
  char acStack_120 [256];

  if (param_2 - 5U < 2) {
    iVar4 = 0;
    local_1e8[0] = '\0';
    do {
      if (*(char *)(param_3[2] + iVar4) == '\0') break;
      iVar1 = iVar4 * 2;
      iVar4 = iVar4 + 1;
      snprintf(local_1e8 + iVar1,3,"%02x");
    } while (iVar4 != 0x20);
    iVar4 = 0;
    local_1a4[0] = '\0';
    if (param_2 == 6) {
      do {
        if (*(char *)(param_3[5] + iVar4) == '\0') break;
        iVar1 = iVar4 * 2;
        iVar4 = iVar4 + 1;
        snprintf(local_1a4 + iVar1,3,"%02x");
      } while (iVar4 != 0x40);
    }
    uVar2 = snprintf(acStack_120,0x100,"WPS_ER_CONFIG %s %s %s %s %s %s",(char *)*param_3,
                     (char *)param_3[1],local_1e8,(char *)param_3[3],(char *)param_3[4],local_1a4);
    if (uVar2 < 0x100) {
      uVar3 = FUN_00016d58(param_1,acStack_120,param_4);
      return uVar3;
    }
    __s = "Too long WPS_ER_CONFIG command.";
  }
  else {
    __s =
    "Invalid WPS_ER_CONFIG command: need six arguments:\n- AP UUID\n- AP PIN\n- new SSID\n- new auth (OPEN, WPAPSK, WPA2PSK)\n- new encr (NONE, WEP, TKIP, CCMP)\n- new key"
    ;
  }
  puts(__s);
  return 0xffffffff;
}
