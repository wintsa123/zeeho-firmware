// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addRect 的调用。
// 名称：shape
// 地址：0x41953f72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::shape() const */

QGraphicsSimpleTextItem * __thiscall QGraphicsSimpleTextItem::shape(QGraphicsSimpleTextItem *this)

{
  QPainterPath::QPainterPath((QPainterPath *)this);
  QPainterPath::addRect((QRectF *)this);
  return this;
}
