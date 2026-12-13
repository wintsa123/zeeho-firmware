// 功能：功能未能确认；可见对 QWidget::focusOutEvent 的调用。
// 名称：focusOutEvent
// 地址：0x419172f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::focusOutEvent(QFocusEvent*) */

void QPlainTextEdit::focusOutEvent(QFocusEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  QWidget::focusOutEvent(param_1);
  FUN_41917798(uVar1);
  return;
}
