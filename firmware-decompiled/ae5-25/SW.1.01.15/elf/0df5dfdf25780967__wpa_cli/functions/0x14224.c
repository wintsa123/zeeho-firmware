// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：FUN_00014224
// 地址：0x14224
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00014224(undefined4 param_1,char *param_2,char *param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_1024;
  char local_1020 [4100];

  if (DAT_000321e8 != 0) {
    local_1024 = 0xfff;
    sVar1 = strlen(param_2);
    iVar2 = FUN_00015138(param_1,param_2,sVar1,local_1020,&local_1024,&LAB_00011c6c_1);
    if (iVar2 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar2 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1020[local_1024] = '\0';
      iVar2 = memcmp(local_1020,&DAT_00019dc0,4);
      if (iVar2 != 0) {
        pcVar3 = local_1020;
        do {
          pcVar4 = pcVar3;
          if (*pcVar4 == '\0') break;
          pcVar3 = pcVar4 + 1;
        } while (*pcVar4 != '\n');
        *pcVar4 = '\0';
        FUN_00017032(param_3,local_1020,0x20);
        if ((param_4 == 0) ||
           (pcVar3 = strstr(pcVar4 + 1,"[PROBE_REQ_ONLY]"), pcVar3 == (char *)0x0)) {
          puts(param_3);
          return 0;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}
