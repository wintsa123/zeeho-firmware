// 功能：调用 QWidgetTextControl::microFocusChanged 处理状态变化。
// 名称：FUN_419177d8
// 地址：0x419177d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419177d8(QWidgetTextControl *param_1)

{
  QPlainTextEdit::ensureCursorVisible(*(QPlainTextEdit **)(param_1 + 8));
  QWidgetTextControl::microFocusChanged(param_1);
  return;
}
