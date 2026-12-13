// 功能：通过过程链接表转发对 QPlatformWindow::window 的调用。
// 名称：window
// 地址：0x18468
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformWindow::window(void)

{
  window();
  return;
}
