// 功能：通过过程链接表转发对 QWindow::geometry 的调用。
// 名称：geometry
// 地址：0x18070
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::geometry(void)

{
  geometry();
  return;
}
