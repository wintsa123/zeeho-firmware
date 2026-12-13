// 功能：功能未能确认；可见对 QAccessibleWidget::widget、QTextEdit::textCursor 的调用。
// 名称：FUN_0001eb1e
// 地址：0x1eb1e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eb1e(undefined4 param_1)

{
  QAccessibleWidget::widget();
  QTextEdit::textCursor();
  return param_1;
}
