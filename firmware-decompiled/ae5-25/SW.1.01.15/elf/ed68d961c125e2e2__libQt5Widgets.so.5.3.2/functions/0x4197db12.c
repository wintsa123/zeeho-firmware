// 功能：将调用转交给 focusInEvent。
// 名称：focusInEvent
// 地址：0x4197db12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsWidget::focusInEvent(QFocusEvent*) */

void __thiscall QGraphicsWidget::focusInEvent(QGraphicsWidget *this,QFocusEvent *param_1)

{
  focusInEvent((QFocusEvent *)(this + -8));
  return;
}
