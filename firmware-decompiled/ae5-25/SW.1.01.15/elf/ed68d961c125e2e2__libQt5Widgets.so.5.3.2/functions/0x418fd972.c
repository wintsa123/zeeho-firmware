// 功能：将调用转交给 QWidgetTextControl::insertHtml。
// 名称：insertHtml
// 地址：0x418fd972
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::insertHtml(QString const&) */

void QTextEdit::insertHtml(QString *param_1)

{
  QWidgetTextControl::insertHtml(*(QString **)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
