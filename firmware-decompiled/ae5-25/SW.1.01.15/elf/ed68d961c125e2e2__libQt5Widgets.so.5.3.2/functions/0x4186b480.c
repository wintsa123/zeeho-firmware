// 功能：通过过程链接表转发对 QWindow::unsetCursor 的调用。
// 名称：unsetCursor
// 地址：0x4186b480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindow::unsetCursor(void)

{
  unsetCursor();
  return;
}
