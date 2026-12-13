// 功能：构造 QPlatformSurface 对象。
// 名称：QPlatformSurface
// 地址：0x41ae6c68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSurface::QPlatformSurface(QSurface*) */

void __thiscall QPlatformSurface::QPlatformSurface(QPlatformSurface *this,QSurface *param_1)

{
  *(undefined **)this = &DAT_41bf1254;
  *(QSurface **)(this + 4) = param_1;
  return;
}
