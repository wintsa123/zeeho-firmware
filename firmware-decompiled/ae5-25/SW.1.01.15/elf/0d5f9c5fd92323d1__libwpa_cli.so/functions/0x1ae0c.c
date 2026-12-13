// 功能：功能未能确认；可见调用方 eloop_cancel_timeout_one。
// 名称：FUN_0001ae0c
// 地址：0x1ae0c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_0001ae0c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_2;
  iVar4 = *param_1;
  iVar1 = param_2[1];
  iVar3 = param_1[1];
  *param_3 = iVar4 - iVar2;
  iVar3 = iVar3 - iVar1;
  param_3[1] = iVar3;
  if (iVar3 < 0) {
    *param_3 = (iVar4 - iVar2) + -1;
    param_3[1] = iVar3 + 1000000;
  }
  return;
}
