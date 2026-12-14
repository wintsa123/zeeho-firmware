// 功能：实现 format：转换、编码或序列化数据；调用 QPlatformOffscreenSurface::format、QSurfaceFormat::QSurfaceFormat，返回处理结果。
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
