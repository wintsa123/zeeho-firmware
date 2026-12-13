// 功能：QSurfaceFormat：检查是否具有 Alpha。
// 名称：hasAlpha
// 地址：0x41ade4ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::hasAlpha() const */

bool __thiscall QSurfaceFormat::hasAlpha(QSurfaceFormat *this)

{
  return 0 < *(int *)(*(int *)this + 0x14);
}
