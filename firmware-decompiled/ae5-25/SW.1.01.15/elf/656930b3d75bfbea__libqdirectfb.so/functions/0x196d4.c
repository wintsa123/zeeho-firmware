// 功能：通过过程链接表转发对 QWindow::handle 的调用。
// 名称：handle
// 地址：0x196d4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::handle(void)

{
  handle();
  return;
}
