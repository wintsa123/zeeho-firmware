// 功能：QTextEdit：设置 Html。
// 名称：setHtml
// 地址：0x418fcdf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setHtml(QString const&) */

void __thiscall QTextEdit::setHtml(QTextEdit *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QWidgetTextControl::setHtml(*(QWidgetTextControl **)(iVar1 + 0x18c),param_1);
  *(byte *)(iVar1 + 0x1b0) = *(byte *)(iVar1 + 0x1b0) | 2;
  return;
}
