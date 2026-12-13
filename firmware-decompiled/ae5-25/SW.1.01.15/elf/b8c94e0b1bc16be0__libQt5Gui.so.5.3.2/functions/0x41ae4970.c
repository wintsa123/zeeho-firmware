// 功能：功能未能确认；可见对 QSurfaceFormat::QSurfaceFormat 的调用。
// 名称：requestedFormat
// 地址：0x41ae4970
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::requestedFormat() const */

void QWindow::requestedFormat(void)

{
  QSurfaceFormat *in_r0;
  int in_r1;

  QSurfaceFormat::QSurfaceFormat(in_r0,(QSurfaceFormat *)(*(int *)(in_r1 + 4) + 0x54));
  return;
}
