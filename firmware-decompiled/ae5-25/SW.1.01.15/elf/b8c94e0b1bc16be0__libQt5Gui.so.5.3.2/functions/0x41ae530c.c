// 功能：功能未能确认；可见对 QCursor::QCursor 的调用。
// 名称：cursor
// 地址：0x41ae530c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::cursor() const */

void QWindow::cursor(void)

{
  QCursor *in_r0;
  int in_r1;

  QCursor::QCursor(in_r0,(QCursor *)(*(int *)(in_r1 + 4) + 200));
  return;
}
