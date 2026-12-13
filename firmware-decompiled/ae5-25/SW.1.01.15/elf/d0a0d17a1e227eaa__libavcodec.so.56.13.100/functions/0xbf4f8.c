// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000bf4f8
// 地址：0xbf4f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bf4f8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = param_5 * (param_1[param_2 * 9 + 0x16] + -1);
  iVar2 = *param_1 + iVar1 * 2;
  iVar1 = *param_1 + (param_5 + iVar1) * 2;
  (*(code *)param_1[0xc])(iVar2,iVar1);
  (*(code *)param_1[0xd])(iVar2,param_1[1],param_3);
  (*(code *)param_1[0xd])(iVar1,param_1[1],param_3);
  param_1[param_2 * 9 + 0x16] = param_1[param_2 * 9 + 0x16] + 2;
  return;
}
