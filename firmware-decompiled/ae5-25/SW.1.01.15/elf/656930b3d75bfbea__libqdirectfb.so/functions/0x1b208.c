// 功能：功能未能确认；可见对 QWindow::screen、QScreen::handle 的调用。
// 名称：FUN_0001b208
// 地址：0x1b208
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b208(void)

{
  QWindow::screen();
  QScreen::handle();
  return;
}
