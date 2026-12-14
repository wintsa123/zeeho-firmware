// 功能：实现 undo：处理相关业务逻辑；调用 QPlainTextEdit::undo、QWidgetTextControl::undo，返回处理结果。
// 名称：undo
// 地址：0x419147ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::undo() */

void QPlainTextEdit::undo(void)

{
  int in_r0;

  QWidgetTextControl::undo(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
