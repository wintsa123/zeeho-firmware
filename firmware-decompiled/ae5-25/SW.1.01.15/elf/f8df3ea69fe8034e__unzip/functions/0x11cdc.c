// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strlen、builtin_strncpy，使用字符串 "%s "，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_00011cdc
// 地址：0x11cdc
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00011cdc(int *param_1)

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char acStack_402c [16392];

  pcVar1 = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"%s\n\n","Processed command line:");
  (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x19,0);
  pcVar4 = (char *)*param_1;
  while (pcVar4 != (char *)0x0) {
    while( true ) {
      sVar2 = strlen(pcVar4);
      if (0x3ffa < sVar2) break;
      sprintf(acStack_402c,"\"%s\"",pcVar4);
      pcVar1 = DAT_000d2aec;
      iVar3 = sprintf((char *)&DAT_000c18b0,"%s  ",acStack_402c);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      param_1 = param_1 + 1;
      pcVar4 = (char *)*param_1;
      if (pcVar4 == (char *)0x0) goto LAB_00011d68;
    }
    pcVar4[0x3ffa] = '\0';
    pcVar4 = (char *)*param_1;
    sVar2 = strlen(pcVar4);
    builtin_strncpy(pcVar4 + sVar2," ...",5);
    sprintf(acStack_402c,"\"%s\"",*param_1);
    pcVar1 = DAT_000d2aec;
    iVar3 = sprintf((char *)&DAT_000c18b0,"%s  ",acStack_402c);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    param_1 = param_1 + 1;
    pcVar4 = (char *)*param_1;
  }
LAB_00011d68:
  DAT_000c18b0._0_2_ = 10;
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,1,0);
  return;
}
