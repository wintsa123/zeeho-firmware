// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::widget、QTextEdit::setTextCursor。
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
