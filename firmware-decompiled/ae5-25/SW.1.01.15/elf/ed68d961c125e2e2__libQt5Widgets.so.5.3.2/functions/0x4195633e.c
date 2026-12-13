// 功能：将调用转交给 mouseDoubleClickEvent。
// 名称：mouseDoubleClickEvent
// 地址：0x4195633e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::mouseDoubleClickEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsTextItem::mouseDoubleClickEvent(QGraphicsTextItem *this,QGraphicsSceneMouseEvent *param_1)

{
  mouseDoubleClickEvent(this + -8,param_1);
  return;
}
