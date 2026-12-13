// 功能：将调用转交给 dragEnterEvent。
// 名称：dragLeaveEvent
// 地址：0x419562de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::dragLeaveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsTextItem::dragLeaveEvent(QGraphicsTextItem *this,QGraphicsSceneDragDropEvent *param_1)

{
  dragEnterEvent((QGraphicsSceneDragDropEvent *)(this + -8));
  return;
}
