// 功能：功能未能确认；可见对 QAccessibleWidget::widget、QPlainTextEdit::textCursor 的调用。
// 名称：FUN_0001eada
// 地址：0x1eada
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eada(undefined4 param_1)

{
  QAccessibleWidget::widget();
  QPlainTextEdit::textCursor();
  return param_1;
}
