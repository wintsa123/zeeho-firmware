// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1ac) 的值。
// 名称：wordWrapMode
// 地址：0x418fda7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::wordWrapMode() const */

undefined4 __thiscall QTextEdit::wordWrapMode(QTextEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1ac);
}
