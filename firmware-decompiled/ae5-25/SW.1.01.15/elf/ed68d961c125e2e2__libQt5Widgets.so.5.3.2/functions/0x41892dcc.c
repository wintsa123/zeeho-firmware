// 功能：功能未能确认；可见对 QWindow::setKeyboardGrabEnabled、SUB41 的调用。
// 名称：releaseKeyboard
// 地址：0x41892dcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::releaseKeyboard() */

void __thiscall QWidget::releaseKeyboard(QWidget *this)

{
  int iVar1;

  if (DAT_41a3a5a8 == this) {
    iVar1 = FUN_41892d18();
    if (iVar1 != 0) {
      QWindow::setKeyboardGrabEnabled(SUB41(iVar1,0));
    }
    DAT_41a3a5a8 = (QWidget *)0x0;
  }
  return;
}
