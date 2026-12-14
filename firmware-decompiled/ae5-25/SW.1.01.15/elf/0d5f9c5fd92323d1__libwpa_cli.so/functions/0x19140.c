// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、wpa_printf、snprintf、syslog、hexdump，使用字符串 "[NULL]"，并访问全局量 DAT_00021c9f，根据条件分支处理。
// 名称：FUN_00019140
// 地址：0x19140
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00019140(int param_1,char *param_2,byte *param_3,ulong param_4,int param_5,int param_6)

{
  char *pcVar1;
  char *pcVar2;
  int __pri;
  byte *pbVar3;
  size_t __size;

  if (wpa_debug_syslog != 0) {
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
        wpa_printf(5,"wpa_hexdump: Failed to allocate message buffer");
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
      __pri = (int)(char)(&DAT_00021c9f)[param_1];
    }
    else {
      __pri = 6;
    }
    syslog(__pri,"%s - hexdump(len=%lu):%s",param_2,param_4,pcVar2);
    bin_clear_free(pcVar1,__size);
    if (param_6 != 0) {
      return;
    }
  }
  wpa_debug_print_timestamp();
  if (DAT_000342d8 != (FILE *)0x0) {
    fprintf(DAT_000342d8,"%s - hexdump(len=%lu):",param_2,param_4);
    if (param_3 == (byte *)0x0) {
      pcVar1 = " [NULL]";
LAB_0001922c:
      fputs(pcVar1,DAT_000342d8);
    }
    else {
      if (param_5 == 0) {
        pcVar1 = " [REMOVED]";
        goto LAB_0001922c;
      }
      for (pbVar3 = param_3; pbVar3 != param_3 + param_4; pbVar3 = pbVar3 + 1) {
        fprintf(DAT_000342d8," %02x",(uint)*pbVar3);
      }
    }
    fputc(10,DAT_000342d8);
  }
  if ((wpa_debug_syslog != 0) || (DAT_000342d8 != (FILE *)0x0)) {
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
      goto LAB_000155ac;
    }
    pcVar1 = " [REMOVED]";
  }
  printf(pcVar1);
LAB_000155ac:
  putchar(10);
  return;
}
