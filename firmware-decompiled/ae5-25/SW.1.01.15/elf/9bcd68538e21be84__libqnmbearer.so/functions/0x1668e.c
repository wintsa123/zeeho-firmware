// 功能：功能未能确认；函数体调用了 FUN_00012f9a、FUN_0001666e。
// 名称：FUN_0001668e
// 地址：0x1668e
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001668e(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00012f9a(*param_1);
  if (iVar1 == 0) {
    FUN_0001666e(*param_1);
  }
  return param_1;
}
