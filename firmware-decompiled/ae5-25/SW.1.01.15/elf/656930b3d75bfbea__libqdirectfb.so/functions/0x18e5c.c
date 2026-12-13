// 功能：通过过程链接表转发对 QWindow::screen 的调用。
// 名称：screen
// 地址：0x18e5c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::screen(void)

{
  screen();
  return;
}
