// 功能：QTextEdit：设置 PlainText。
// 名称：setPlainText
// 地址：0x418fcdc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setPlainText(QString const&) */

void __thiscall QTextEdit::setPlainText(QTextEdit *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QWidgetTextControl::setPlainText(*(QWidgetTextControl **)(iVar1 + 0x18c),param_1);
  *(byte *)(iVar1 + 0x1b0) = *(byte *)(iVar1 + 0x1b0) & 0xfd;
  return;
}
