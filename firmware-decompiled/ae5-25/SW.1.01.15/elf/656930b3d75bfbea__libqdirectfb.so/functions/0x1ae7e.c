// 功能：功能未能确认；函数体调用了 FUN_0001ae3a。
// 名称：FUN_0001ae7e
// 地址：0x1ae7e
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001ae7e(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_0001ae3a(*param_2);
  iVar2 = FUN_0001ae3a(param_2[1]);
  iVar3 = FUN_0001ae3a(param_2[2]);
  iVar4 = FUN_0001ae3a(param_2[3]);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar1 + iVar3 + -1;
  param_1[3] = iVar2 + iVar4 + -1;
  return param_1;
}
