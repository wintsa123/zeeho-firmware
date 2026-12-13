// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：surfaceType
// 地址：0x41ae68b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::surfaceType() const */

undefined4 __thiscall QOffscreenSurface::surfaceType(QOffscreenSurface *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
