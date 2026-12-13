// 功能：QTextEdit：设置 TabChangesFocus。
// 名称：setTabChangesFocus
// 地址：0x418fda3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setTabChangesFocus(bool) */

void __thiscall QTextEdit::setTabChangesFocus(QTextEdit *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x194) = param_1;
  return;
}
