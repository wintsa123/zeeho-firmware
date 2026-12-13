// 功能：将调用转交给 dragLeaveEvent。
// 名称：dragLeaveEvent
// 地址：0x41965d36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::dragLeaveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dragLeaveEvent
          (QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  dragLeaveEvent((QGraphicsSceneDragDropEvent *)(this + -8));
  return;
}
