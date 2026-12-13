// 功能：功能未能确认；函数体调用了 FUN_000a8b30。
// 名称：FUN_000877a0
// 地址：0x877a0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000877a0(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  FUN_000a8b30(param_1,0x88,param_3,param_4,param_4);
  param_1[0x10] = param_3;
  param_1[0x13] = 0;
  param_1[1] = 0;
  iVar1 = *param_2;
  param_1[0x12] = param_5;
  param_1[0x11] = param_4;
  param_1[2] = iVar1;
  iVar2 = param_2[1];
  *param_1 = iVar1 * 2 - iVar2;
  param_1[3] = iVar2;
  return;
}
