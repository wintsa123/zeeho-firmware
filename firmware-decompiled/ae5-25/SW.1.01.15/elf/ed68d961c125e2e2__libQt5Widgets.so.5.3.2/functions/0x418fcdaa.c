// 功能：功能未能确认；可见对 QWidgetTextControl::redo 的调用。
// 名称：redo
// 地址：0x418fcdaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::redo() */

void QTextEdit::redo(void)

{
  int in_r0;

  QWidgetTextControl::redo(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
