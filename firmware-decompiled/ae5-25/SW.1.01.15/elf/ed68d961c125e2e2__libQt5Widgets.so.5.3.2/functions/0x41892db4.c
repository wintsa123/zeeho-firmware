// 功能：功能未能确认；可见对 QWindow::setKeyboardGrabEnabled、SUB41 的调用。
// 名称：stealKeyboardGrab
// 地址：0x41892db4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::stealKeyboardGrab(bool) */

void QWidgetPrivate::stealKeyboardGrab(bool param_1)

{
  int iVar1;

  iVar1 = FUN_41892d18(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  QWindow::setKeyboardGrabEnabled(SUB41(iVar1,0));
  return;
}
