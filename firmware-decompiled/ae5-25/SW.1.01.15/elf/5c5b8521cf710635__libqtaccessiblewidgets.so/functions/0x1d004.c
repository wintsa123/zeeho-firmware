// 功能：功能未能确认；函数体调用了 FUN_0001cfce、FUN_0001bd1c。
// 名称：FUN_0001d004
// 地址：0x1d004
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d004(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001cfce(*param_1);
  if (iVar1 == 0) {
    FUN_0001bd1c(*param_1);
  }
  return param_1;
}
