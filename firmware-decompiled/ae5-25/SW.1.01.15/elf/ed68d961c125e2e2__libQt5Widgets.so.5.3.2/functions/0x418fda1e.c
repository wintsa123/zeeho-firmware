// 功能：功能未能确认；可见函数指针操作。
// 名称：moveCursor
// 地址：0x418fda1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::moveCursor(QTextCursor::MoveOperation, QTextCursor::MoveMode) */

void QTextEdit::moveCursor(int param_1)

{
  (*(code *)&LAB_4186bbf8)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  return;
}
