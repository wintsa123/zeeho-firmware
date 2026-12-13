// 功能：QPlainTextEdit：设置 LineWrapMode。
// 名称：setLineWrapMode
// 地址：0x4191640e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setLineWrapMode(QPlainTextEdit::LineWrapMode) */

void __thiscall QPlainTextEdit::setLineWrapMode(QPlainTextEdit *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x1a0) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x1a0) = param_2;
  FUN_419147ec(iVar1);
  FUN_41916374(iVar1);
  FUN_41915e42(iVar1);
  ensureCursorVisible(this);
  return;
}
