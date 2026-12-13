// 功能：功能未能确认；可见对 releaseMouse、QWindow::setMouseGrabEnabled 的调用。
// 名称：grabMouse
// 地址：0x41892d7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::grabMouse() */

void __thiscall QWidget::grabMouse(QWidget *this)

{
  int iVar1;

  if (DAT_41a3a5a0 != (QWidget *)0x0) {
    releaseMouse(DAT_41a3a5a0);
  }
  iVar1 = FUN_41892d18(this);
  if (iVar1 != 0) {
    QWindow::setMouseGrabEnabled(SUB41(iVar1,0));
  }
  DAT_41a3a5a0 = this;
  DAT_41a3a5a4 = 0;
  return;
}
