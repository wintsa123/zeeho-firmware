// 功能：功能未能确认；可见对 ensureCursorVisible 的调用。
// 名称：inputMethodEvent
// 地址：0x418fdb50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::inputMethodEvent(QInputMethodEvent*) */

void QTextEdit::inputMethodEvent(QInputMethodEvent *param_1)

{
  FUN_418fe74e(*(undefined4 *)(param_1 + 4));
  ensureCursorVisible((QTextEdit *)param_1);
  return;
}
