// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：glyph
// 地址：0x41b50bbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::glyph() const */

undefined4 __thiscall QDistanceField::glyph(QDistanceField *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
