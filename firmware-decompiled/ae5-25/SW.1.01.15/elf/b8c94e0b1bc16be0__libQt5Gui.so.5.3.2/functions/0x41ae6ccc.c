// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：surfaceClass
// 地址：0x41ae6ccc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurface::surfaceClass() const */

undefined4 __thiscall QSurface::surfaceClass(QSurface *this)

{
  return *(undefined4 *)(this + 4);
}
