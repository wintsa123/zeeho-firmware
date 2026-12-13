// 功能：析构 QPlatformSurface 对象。
// 名称：~QPlatformSurface
// 地址：0x41ae6c52
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSurface::~QPlatformSurface() */

QPlatformSurface * __thiscall QPlatformSurface::~QPlatformSurface(QPlatformSurface *this)

{
  ~QPlatformSurface(this);
  operator_delete(this);
  return this;
}
