// 功能：调用 QWidgetTextControl::cursorPositionChanged 处理状态变化。
// 名称：FUN_41909782
// 地址：0x41909782
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909782(int param_1,QTextCursor *param_2)

{
  int iVar1;
  QWidgetTextControl *this;

  this = *(QWidgetTextControl **)(param_1 + 4);
  iVar1 = QTextCursor::isCopyOf(param_2);
  if (iVar1 == 0) {
    return;
  }
  QWidgetTextControl::cursorPositionChanged(this);
  QWidgetTextControl::microFocusChanged(this);
  return;
}
