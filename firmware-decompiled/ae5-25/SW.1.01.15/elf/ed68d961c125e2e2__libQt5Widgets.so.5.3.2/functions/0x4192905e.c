// 功能：功能未能确认；可见对 QWidget::focusOutEvent、QWidget::update 的调用。
// 名称：focusOutEvent
// 地址：0x4192905e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::focusOutEvent(QFocusEvent*) */

void QAbstractItemView::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  QWidget::focusOutEvent(param_1);
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
