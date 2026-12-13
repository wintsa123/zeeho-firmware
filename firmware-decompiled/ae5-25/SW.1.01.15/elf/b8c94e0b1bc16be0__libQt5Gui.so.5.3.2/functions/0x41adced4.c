// 功能：功能未能确认；可见对 window、QWindow::screen 的调用。
// 名称：screen
// 地址：0x41adced4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::screen() const */

void __thiscall QPlatformWindow::screen(QPlatformWindow *this)

{
  QWindow *this_00;
  QScreen *this_01;

  this_00 = (QWindow *)window(this);
  this_01 = (QScreen *)QWindow::screen(this_00);
  QScreen::handle(this_01);
  return;
}
