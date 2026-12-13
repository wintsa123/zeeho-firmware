// 功能：功能未能确认；可见对 QPainterPath::QPainterPath 的调用。
// 名称：opaqueArea
// 地址：0x41953f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::opaqueArea() const */

QGraphicsItem * __thiscall QGraphicsItem::opaqueArea(QGraphicsItem *this)

{
  QPainterPath::QPainterPath((QPainterPath *)this);
  return this;
}
