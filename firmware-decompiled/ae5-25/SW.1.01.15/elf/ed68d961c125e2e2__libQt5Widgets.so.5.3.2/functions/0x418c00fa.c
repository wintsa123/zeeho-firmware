// 功能：功能未能确认；可见对 QFocusEvent::reason、QWidget::focusOutEvent 的调用。
// 名称：focusOutEvent
// 地址：0x418c00fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::focusOutEvent(QFocusEvent*) */

void QAbstractButton::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QFocusEvent::reason();
  if (iVar1 != 4) {
    *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) & 0xef;
  }
  QWidget::focusOutEvent(param_1);
  return;
}
