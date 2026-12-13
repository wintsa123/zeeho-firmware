// 功能：功能未能确认；函数体调用了 FUN_41ad6ab4、FUN_41b100c6。
// 名称：FUN_41b116ce
// 地址：0x41b116ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b116ce(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    FUN_41b100c6(*param_1);
  }
  return param_1;
}
