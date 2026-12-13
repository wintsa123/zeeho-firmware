// 功能：将调用转交给 hoverMoveEvent。
// 名称：hoverMoveEvent
// 地址：0x41965814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::hoverMoveEvent(QGraphicsSceneHoverEvent*) */

void __thiscall
QGraphicsProxyWidget::hoverMoveEvent(QGraphicsProxyWidget *this,QGraphicsSceneHoverEvent *param_1)

{
  hoverMoveEvent(this + -8,param_1);
  return;
}
