// 功能：QPlainTextEdit：设置 WordWrapMode。
// 名称：setWordWrapMode
// 地址：0x419149fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setWordWrapMode(QTextOption::WrapMode) */

void __thiscall QPlainTextEdit::setWordWrapMode(QPlainTextEdit *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x1a4) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x1a4) = param_2;
  FUN_419147ec();
  return;
}
