// 功能：通过过程链接表转发对 QWindow::windowState 的调用。
// 名称：windowState
// 地址：0x18198
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::windowState(void)

{
  windowState();
  return;
}
