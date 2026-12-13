// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：FUN_00012988
// 地址：0x12988
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00012988(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int local_1024;
  char local_1020 [4100];

  if (DAT_0002a194 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    local_1024 = 0xfff;
    sVar2 = strlen(param_2);
    iVar3 = FUN_00013204(param_1,param_2,sVar2,local_1020,&local_1024,0x11d21);
    if (iVar3 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar3 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1020[local_1024] = '\0';
      iVar3 = memcmp(local_1020,&DAT_000172a7,4);
      if (iVar3 != 0) {
        if (param_4 != 0) {
          printf("%s",local_1020);
        }
        pcVar1 = local_1020;
        do {
          pcVar4 = pcVar1;
          if (*pcVar4 == '\0') break;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\n');
        *pcVar4 = '\0';
        FUN_000137f6(param_3,local_1020,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
