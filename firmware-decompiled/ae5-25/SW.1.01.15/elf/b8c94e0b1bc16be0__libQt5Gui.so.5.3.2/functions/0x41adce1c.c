// 功能：功能未能确认；可见对 window、QWindow::isVisible 的调用。
// 名称：isExposed
// 地址：0x41adce1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::isExposed() const */

void __thiscall QPlatformWindow::isExposed(QPlatformWindow *this)

{
  QWindow *this_00;

  this_00 = (QWindow *)window(this);
  QWindow::isVisible(this_00);
  return;
}
