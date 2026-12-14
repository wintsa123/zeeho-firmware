// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、FUN_00015438、snprintf、syslog、hexdump，使用字符串 "[NULL]"，并访问全局量 DAT_00032228，根据条件分支处理。
// 名称：FUN_000154ac
// 地址：0x154ac
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000154ac(int param_1,char *param_2,byte *param_3,ulong param_4,int param_5,int param_6)

{
  char *pcVar1;
  char *pcVar2;
  int __pri;
  byte *pbVar3;
  size_t __size;

  if (DAT_00032228 != 0) {
    __size = param_4 * 3 + 1;
    if (param_3 == (byte *)0x0) {
      pcVar2 = " [NULL]";
      pcVar1 = (char *)0x0;
    }
    else if (param_4 == 0) {
      pcVar2 = "";
      pcVar1 = (char *)0x0;
    }
    else if (param_5 == 0) {
      pcVar2 = " [REMOVED]";
      pcVar1 = (char *)0x0;
    }
    else {
      pcVar2 = malloc(__size);
      if (pcVar2 == (char *)0x0) {
        FUN_00015438(5,"wpa_hexdump: Failed to allocate message buffer");
        return;
      }
      pcVar1 = pcVar2;
      for (pbVar3 = param_3; param_3 + param_4 != pbVar3; pbVar3 = pbVar3 + 1) {
        snprintf(pcVar1,4," %02x",(uint)*pbVar3);
        pcVar1 = pcVar1 + 3;
      }
      pcVar1 = pcVar2;
    }
    if (param_1 - 1U < 5) {
      __pri = (int)(char)(&DAT_000208e7)[param_1];
    }
    else {
      __pri = 6;
    }
    syslog(__pri,"%s - hexdump(len=%lu):%s",param_2,param_4,pcVar2);
    FUN_000169da(pcVar1,__size);
    if (param_6 != 0) {
      return;
    }
  }
  FUN_000153c8();
  if (DAT_00032224 != (FILE *)0x0) {
    fprintf(DAT_00032224,"%s - hexdump(len=%lu):",param_2,param_4);
    if (param_3 == (byte *)0x0) {
      pcVar1 = " [NULL]";
LAB_00015598:
      fputs(pcVar1,DAT_00032224);
    }
    else {
      if (param_5 == 0) {
        pcVar1 = " [REMOVED]";
        goto LAB_00015598;
      }
      for (pbVar3 = param_3; pbVar3 != param_3 + param_4; pbVar3 = pbVar3 + 1) {
        fprintf(DAT_00032224," %02x",(uint)*pbVar3);
      }
    }
    fputc(10,DAT_00032224);
  }
  if ((DAT_00032228 != 0) || (DAT_00032224 != (FILE *)0x0)) {
    return;
  }
  printf("%s - hexdump(len=%lu):",param_2,param_4);
  if (param_3 == (byte *)0x0) {
    pcVar1 = " [NULL]";
  }
  else {
    if (param_5 != 0) {
      pbVar3 = param_3 + param_4;
      for (; param_3 != pbVar3; param_3 = param_3 + 1) {
        printf(" %02x",(uint)*param_3);
      }
      goto LAB_00011534;
    }
    pcVar1 = " [REMOVED]";
  }
  printf(pcVar1);
LAB_00011534:
  putchar(10);
  return;
}
