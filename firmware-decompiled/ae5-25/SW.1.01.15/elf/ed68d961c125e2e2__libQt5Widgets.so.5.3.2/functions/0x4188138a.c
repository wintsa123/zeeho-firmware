// 功能：功能未能确认；可见对 focusPolicy、update 的调用。
// 名称：focusInEvent
// 地址：0x4188138a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusInEvent(QFocusEvent*) */

void QWidget::focusInEvent(QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = focusPolicy((QWidget *)param_1);
  if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0)) {
    return;
  }
  update((QWidget *)param_1);
  return;
}
