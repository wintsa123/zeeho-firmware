// 功能：功能未能确认；可见对 QSurfaceFormat::QSurfaceFormat 的调用。
// 名称：format
// 地址：0x41add22e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformOffscreenSurface::format() const */

QPlatformOffscreenSurface * __thiscall
QPlatformOffscreenSurface::format(QPlatformOffscreenSurface *this)

{
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)this);
  return this;
}
