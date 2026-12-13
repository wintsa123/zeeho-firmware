// 功能：功能未能确认；可见对 QWidgetTextControl::setTextCursor 的调用。
// 名称：doSetTextCursor
// 地址：0x419139ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::doSetTextCursor(QTextCursor const&) */

void QPlainTextEdit::doSetTextCursor(QTextCursor *param_1)

{
  QTextCursor *in_r1;

  QWidgetTextControl::setTextCursor(*(QWidgetTextControl **)(*(int *)(param_1 + 4) + 0x18c),in_r1);
  return;
}
