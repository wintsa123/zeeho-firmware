// 功能：功能未能确认；可见对 QAccessibleWidget::widget、QTextEdit::setTextCursor 的调用。
// 名称：FUN_0001eb42
// 地址：0x1eb42
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001eb42(void)

{
  QTextCursor *pQVar1;

  pQVar1 = (QTextCursor *)QAccessibleWidget::widget();
  QTextEdit::setTextCursor(pQVar1);
  return;
}
