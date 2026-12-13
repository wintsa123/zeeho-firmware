// 功能：QPlainTextEdit：设置 PlainText。
// 名称：setPlainText
// 地址：0x419147e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setPlainText(QString const&) */

void __thiscall QPlainTextEdit::setPlainText(QPlainTextEdit *this,QString *param_1)

{
  QWidgetTextControl::setPlainText(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c),param_1);
  return;
}
