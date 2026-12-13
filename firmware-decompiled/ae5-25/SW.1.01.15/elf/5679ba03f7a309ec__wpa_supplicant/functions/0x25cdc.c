// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：FUN_00025cdc
// 地址：0x25cdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025cdc(FILE *param_1,char *param_2,undefined4 param_3)

{
  char *param3;

  param3 = (char *)FUN_0001cb9c(param_3);
  if (param3 == (char *)0x0) {
    return;
  }
  fprintf(param_1,"\t%s=%s\n",param_2,param3);
  FUN_000202dc(param3);
  return;
}
