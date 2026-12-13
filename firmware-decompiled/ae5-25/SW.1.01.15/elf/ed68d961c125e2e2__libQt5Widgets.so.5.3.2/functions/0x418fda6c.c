// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1a8) 的值。
// 名称：lineWrapColumnOrWidth
// 地址：0x418fda6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::lineWrapColumnOrWidth() const */

undefined4 __thiscall QTextEdit::lineWrapColumnOrWidth(QTextEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1a8);
}
