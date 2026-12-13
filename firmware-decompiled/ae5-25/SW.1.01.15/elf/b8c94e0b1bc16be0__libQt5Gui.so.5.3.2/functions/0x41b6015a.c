// 功能：返回表达式 *(ushort *)(this + 4) >> 8 的值。
// 名称：alpha
// 地址：0x41b6015a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::alpha() const */

ushort __thiscall QColor::alpha(QColor *this)

{
  return *(ushort *)(this + 4) >> 8;
}
