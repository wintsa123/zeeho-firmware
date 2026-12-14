// 功能：实现 requestedFormat：转换、编码或序列化数据；调用 QOffscreenSurface::requestedFormat、QSurfaceFormat::QSurfaceFormat，返回处理结果。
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
