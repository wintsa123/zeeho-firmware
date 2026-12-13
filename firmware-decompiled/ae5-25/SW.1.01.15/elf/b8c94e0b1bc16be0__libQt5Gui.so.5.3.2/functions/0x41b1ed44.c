// 功能：返回表达式 *(undefined4 *)(**(int **)this + 4) 的值。
// 名称：lineCount
// 地址：0x41b1ed44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::lineCount() const */

undefined4 __thiscall QTextLayout::lineCount(QTextLayout *this)

{
  return *(undefined4 *)(**(int **)this + 4);
}
