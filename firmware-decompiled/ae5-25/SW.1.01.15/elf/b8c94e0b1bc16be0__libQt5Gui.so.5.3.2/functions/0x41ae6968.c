// 功能：功能未能确认；可见对 QSurfaceFormat::QSurfaceFormat 的调用。
// 名称：requestedFormat
// 地址：0x41ae6968
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::requestedFormat() const */

void QOffscreenSurface::requestedFormat(void)

{
  QSurfaceFormat *in_r0;
  int in_r1;

  QSurfaceFormat::QSurfaceFormat(in_r0,(QSurfaceFormat *)(*(int *)(in_r1 + 4) + 0x4c));
  return;
}
