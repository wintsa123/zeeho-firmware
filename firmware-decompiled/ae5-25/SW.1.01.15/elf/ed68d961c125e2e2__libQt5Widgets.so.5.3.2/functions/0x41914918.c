// 功能：QPlainTextEdit：设置 CursorWidth。
// 名称：setCursorWidth
// 地址：0x41914918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setCursorWidth(int) */

void QPlainTextEdit::setCursorWidth(int param_1)

{
  QWidgetTextControl::setCursorWidth(*(int *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
