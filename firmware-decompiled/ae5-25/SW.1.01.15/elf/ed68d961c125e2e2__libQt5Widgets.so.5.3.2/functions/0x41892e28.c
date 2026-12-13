// 功能：功能未能确认；可见对 window、windowHandle 的调用。
// 名称：activateWindow
// 地址：0x41892e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::activateWindow() */

void __thiscall QWidget::activateWindow(QWidget *this)

{
  QWidget *this_00;
  int iVar1;

  this_00 = (QWidget *)window(this);
  iVar1 = windowHandle(this_00);
  if (iVar1 == 0) {
    return;
  }
  QWindow::requestActivate();
  return;
}
