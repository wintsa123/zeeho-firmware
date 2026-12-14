// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、TNC_TNCC_SendMessage、FUN_000208cc、FUN_000c0726、free，使用字符串 "TNC: TNC_TNCC_SendMessage(imcID=%lu connectio…"，并访问全局量 DAT_001724c0，根据条件分支处理。
// 名称：FUN_0007d438
// 地址：0x7d438
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d438(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  char *param4;
  char *param0;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_1c;

  local_1c = param_4;
  FUN_000204c8(2,"TNC: TNC_TNCC_SendMessage(imcID=%lu connectionID=%lu messageType=%lu)",param_1,
               param_2,param_5,param_2,param_3);
  FUN_000208cc(2,"TNC: TNC_TNCC_SendMessage",param_3,param_4);
  if ((param_1 < 10) && ((&DAT_001724c0)[param_1] != 0)) {
    param4 = (char *)FUN_000c0726(param_3,param_4,&local_1c);
    if (param4 == (char *)0x0) {
      uVar1 = 10;
    }
    else {
      iVar3 = (&DAT_001724c0)[param_1];
      free(*(void **)(iVar3 + 0x20));
      *(undefined4 *)(iVar3 + 0x24) = 0;
      param0 = (char *)FUN_000252ba(local_1c + 100);
      *(char **)(iVar3 + 0x20) = param0;
      if (param0 == (char *)0x0) {
        free(param4);
        uVar1 = 9;
      }
      else {
        iVar2 = snprintf(param0,local_1c + 100,
                         "<IMC-IMV-Message><Type>%08X</Type><Base64>%s</Base64></IMC-IMV-Message>",
                         param_5,param4);
        *(int *)(iVar3 + 0x24) = iVar2;
        free(param4);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
