// 功能：返回表达式 (*(byte *)(*(int *)this + 0x54) & 0x1f) >> 4 的值。
// 名称：cursorMoveStyle
// 地址：0x41b1eb8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::cursorMoveStyle() const */

uint __thiscall QTextLayout::cursorMoveStyle(QTextLayout *this)

{
  return (*(byte *)(*(int *)this + 0x54) & 0x1f) >> 4;
}
