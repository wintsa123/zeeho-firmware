// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、TNC_TNCC_BindFunction、strcmp，使用字符串 "TNC: TNC_TNCC_BindFunction(imcID=%lu, functio…"，并访问全局量 DAT_001724c0，根据条件分支处理。
// 名称：FUN_0007d38c
// 地址：0x7d38c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d38c(uint param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  FUN_000204c8(2,"TNC: TNC_TNCC_BindFunction(imcID=%lu, functionName=\'%s\')",param_1,param_2);
  if (((param_1 < 10) && ((&DAT_001724c0)[param_1] != 0)) && (param_3 != (undefined4 *)0x0)) {
    iVar1 = strcmp(param_2,"TNC_TNCC_ReportMessageTypes");
    if (iVar1 == 0) {
      pcVar3 = FUN_0007d2a8 + 1;
    }
    else {
      iVar1 = strcmp(param_2,"TNC_TNCC_SendMessage");
      if (iVar1 == 0) {
        pcVar3 = FUN_0007d438 + 1;
      }
      else {
        iVar1 = strcmp(param_2,"TNC_TNCC_RequestHandshakeRetry");
        if (iVar1 == 0) {
          pcVar3 = FUN_0007d200 + 1;
        }
        else {
          iVar1 = strcmp(param_2,"TNC_9048_LogMessage");
          if (iVar1 != 0) {
            iVar1 = strcmp(param_2,"TNC_9048_UserMessage");
            if (iVar1 == 0) {
              *param_3 = &LAB_0007d1c8_1;
              return 0;
            }
            *param_3 = 0;
            return 0;
          }
          pcVar3 = (code *)&LAB_0007d1e4_1;
        }
      }
    }
    uVar2 = 0;
    *param_3 = pcVar3;
  }
  else {
    uVar2 = 6;
  }
  return uVar2;
}
