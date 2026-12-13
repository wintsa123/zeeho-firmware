// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1a4) 的值。
// 名称：lineWrapMode
// 地址：0x418fda42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::lineWrapMode() const */

undefined4 __thiscall QTextEdit::lineWrapMode(QTextEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1a4);
}
