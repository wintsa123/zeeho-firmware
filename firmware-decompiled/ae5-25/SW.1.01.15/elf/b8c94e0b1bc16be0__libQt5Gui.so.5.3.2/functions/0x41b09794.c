// 功能：返回表达式 *(byte *)(*(int *)this + 0x38) >> 5 的值。
// 名称：capitalization
// 地址：0x41b09794
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::capitalization() const */

byte __thiscall QFont::capitalization(QFont *this)

{
  return *(byte *)(*(int *)this + 0x38) >> 5;
}
