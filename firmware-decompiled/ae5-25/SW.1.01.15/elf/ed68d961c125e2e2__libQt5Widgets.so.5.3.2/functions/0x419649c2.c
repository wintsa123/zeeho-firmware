// 功能：将调用转交给 focusInEvent。
// 名称：focusInEvent
// 地址：0x419649c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::focusInEvent(QFocusEvent*) */

void __thiscall QGraphicsProxyWidget::focusInEvent(QGraphicsProxyWidget *this,QFocusEvent *param_1)

{
  focusInEvent((QFocusEvent *)(this + -8));
  return;
}
