// 功能：QWindowSystemInterface：处理 WindowStateChanged。
// 名称：handleWindowStateChanged
// 地址：0x41ad86b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleWindowStateChanged(QWindow*, Qt::WindowState) */

void QWindowSystemInterface::handleWindowStateChanged(undefined4 param_1,undefined4 param_2)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x18);
  *(undefined4 *)(pWVar1 + 4) = 6;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9f88_1_41bf0b1c;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  *(undefined4 *)(pWVar1 + 0x14) = param_2;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
