// 功能：功能未能确认；可见对 QFocusEvent::reason、selectAll 的调用。
// 名称：focusInEvent
// 地址：0x418c3522
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::focusInEvent(QFocusEvent*) */

void QAbstractSpinBox::focusInEvent(QFocusEvent *param_1)

{
  int iVar1;

  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x14))();
  iVar1 = QFocusEvent::reason();
  if ((iVar1 == 1) || (iVar1 = QFocusEvent::reason(), iVar1 == 2)) {
    selectAll();
  }
  QWidget::focusInEvent(param_1);
  return;
}
