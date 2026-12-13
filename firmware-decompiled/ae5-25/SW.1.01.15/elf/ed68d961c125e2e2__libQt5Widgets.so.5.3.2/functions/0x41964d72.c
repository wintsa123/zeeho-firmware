// 功能：将调用转交给 hoverLeaveEvent。
// 名称：hoverLeaveEvent
// 地址：0x41964d72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::hoverLeaveEvent(QGraphicsSceneHoverEvent*) */

void __thiscall
QGraphicsProxyWidget::hoverLeaveEvent(QGraphicsProxyWidget *this,QGraphicsSceneHoverEvent *param_1)

{
  hoverLeaveEvent((QGraphicsSceneHoverEvent *)(this + -8));
  return;
}
