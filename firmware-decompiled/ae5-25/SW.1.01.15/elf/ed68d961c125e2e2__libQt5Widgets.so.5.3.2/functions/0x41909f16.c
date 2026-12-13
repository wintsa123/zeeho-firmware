// 功能：将调用转交给 QTextCursor::insertText。
// 名称：insertPlainText
// 地址：0x41909f16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::insertPlainText(QString const&) */

void QWidgetTextControl::insertPlainText(QString *param_1)

{
  QTextCursor::insertText((QString *)(*(int *)(param_1 + 4) + 0x48));
  return;
}
