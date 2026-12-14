// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 puts、snprintf、strlen、FUN_00015138、printf，使用字符串 "Not connected to hostapd - command dropped."，并访问全局量 DAT_000321e8，根据条件分支处理。
// 名称：FUN_0001435c
// 地址：0x1435c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_0001435c(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int local_101c;
  char local_1018 [4095];
  undefined1 local_19;

  if (DAT_000321e8 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    if (DAT_000321ec != (char *)0x0) {
      snprintf(local_1018,0x1000,"IFNAME=%s %s",DAT_000321ec,param_2);
      local_19 = 0;
      param_2 = local_1018;
    }
    local_101c = 0xfff;
    sVar2 = strlen(param_2);
    iVar3 = FUN_00015138(param_1,param_2,sVar2,local_1018,&local_101c,&LAB_00011c6c_1);
    if (iVar3 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar3 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1018[local_101c] = '\0';
      iVar3 = memcmp(local_1018,&DAT_00019dc0,4);
      if ((iVar3 != 0) && (iVar3 = memcmp(local_1018,"UNKNOWN COMMAND",0xf), iVar3 != 0)) {
        if (param_4 != 0) {
          printf("%s",local_1018);
        }
        pcVar1 = local_1018;
        do {
          pcVar4 = pcVar1;
          if (*pcVar4 == '\0') break;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\n');
        *pcVar4 = '\0';
        FUN_00017032(param_3,local_1018,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
