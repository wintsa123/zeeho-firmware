// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::widget、QPlainTextEdit::textCursor，返回处理结果。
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
