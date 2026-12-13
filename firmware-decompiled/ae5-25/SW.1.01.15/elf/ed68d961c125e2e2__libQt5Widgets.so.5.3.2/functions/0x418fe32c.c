// 功能：功能未能确认；可见对 QWidget::focusOutEvent 的调用。
// 名称：focusOutEvent
// 地址：0x418fe32c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::focusOutEvent(QFocusEvent*) */

void QTextEdit::focusOutEvent(QFocusEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  QWidget::focusOutEvent(param_1);
  FUN_418fe74e(uVar1);
  return;
}
