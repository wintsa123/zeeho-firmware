// 功能：QTextLayout：设置 CursorMoveStyle。
// 名称：setCursorMoveStyle
// 地址：0x41b1eb74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setCursorMoveStyle(Qt::CursorMoveStyle) */

void __thiscall QTextLayout::setCursorMoveStyle(QTextLayout *this,int param_2)

{
  *(byte *)(*(int *)this + 0x54) = *(byte *)(*(int *)this + 0x54) & 0xef | (param_2 == 1) << 4;
  return;
}
