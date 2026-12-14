// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::widget、QTextEdit::textCursor，返回处理结果。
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
