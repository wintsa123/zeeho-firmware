// 功能：实现 screen：处理相关业务逻辑；调用 QPlatformWindow::screen、window、QWindow::screen、QScreen::handle，返回处理结果。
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
