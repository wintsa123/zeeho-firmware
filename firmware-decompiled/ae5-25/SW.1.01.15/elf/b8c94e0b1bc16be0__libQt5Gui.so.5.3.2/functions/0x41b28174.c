// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xf4) 的值。
// 名称：maximumBlockCount
// 地址：0x41b28174
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::maximumBlockCount() const */

undefined4 __thiscall QTextDocument::maximumBlockCount(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xf4);
}
