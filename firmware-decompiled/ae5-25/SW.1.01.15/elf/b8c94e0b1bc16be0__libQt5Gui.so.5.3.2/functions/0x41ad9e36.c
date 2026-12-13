// 功能：功能未能确认；可见调用方 QWindowSystemInterface::handleTouchCancelEvent。
// 名称：FUN_41ad9e36
// 地址：0x41ad9e36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad9e36(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    FUN_41ad82b8(*param_1);
  }
  return param_1;
}
