// 功能：功能未能确认；可见对 QWidgetTextControl::redo 的调用。
// 名称：redo
// 地址：0x419147b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::redo() */

void QPlainTextEdit::redo(void)

{
  int in_r0;

  QWidgetTextControl::redo(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
