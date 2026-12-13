// 功能：将调用转交给 QTextCursor::insertHtml。
// 名称：insertHtml
// 地址：0x41909f1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::insertHtml(QString const&) */

void QWidgetTextControl::insertHtml(QString *param_1)

{
  QTextCursor::insertHtml((QString *)(*(int *)(param_1 + 4) + 0x48));
  return;
}
