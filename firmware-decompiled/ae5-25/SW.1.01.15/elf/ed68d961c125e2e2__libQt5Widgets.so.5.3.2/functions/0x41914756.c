// 功能：调用 QPlainTextEdit::cursorPositionChanged 处理状态变化。
// 名称：FUN_41914756
// 地址：0x41914756
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41914756(int param_1)

{
  QPlainTextEdit *this;
  QPlainTextEdit aQStack_28 [4];
  undefined **local_24;
  undefined4 local_20;
  QPlainTextEdit *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  this = *(QPlainTextEdit **)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  QPlainTextEdit::textCursor(aQStack_28);
  local_14 = QTextCursor::position();
  local_18 = 0xffffffff;
  local_24 = &PTR_LAB_418fe61e_1_41a2b594;
  local_20 = 0x11b;
  local_1c = this;
  QTextCursor::~QTextCursor((QTextCursor *)aQStack_28);
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_24);
  QPlainTextEdit::cursorPositionChanged(this);
  return;
}
