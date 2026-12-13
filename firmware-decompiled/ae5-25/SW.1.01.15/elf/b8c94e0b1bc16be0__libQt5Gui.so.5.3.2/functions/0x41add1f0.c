// 功能：析构 QPlatformOffscreenSurface 对象。
// 名称：~QPlatformOffscreenSurface
// 地址：0x41add1f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformOffscreenSurface::~QPlatformOffscreenSurface() */

QPlatformOffscreenSurface * __thiscall
QPlatformOffscreenSurface::~QPlatformOffscreenSurface(QPlatformOffscreenSurface *this)

{
  *(undefined ***)this = &PTR__QPlatformOffscreenSurface_41bf0ea4;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  QPlatformSurface::~QPlatformSurface((QPlatformSurface *)this);
  return this;
}
