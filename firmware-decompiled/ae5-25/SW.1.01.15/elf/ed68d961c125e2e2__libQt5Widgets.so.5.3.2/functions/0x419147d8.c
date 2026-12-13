// 功能：功能未能确认；可见对 QWidgetTextControl::selectAll 的调用。
// 名称：selectAll
// 地址：0x419147d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::selectAll() */

void QPlainTextEdit::selectAll(void)

{
  int in_r0;

  QWidgetTextControl::selectAll(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
