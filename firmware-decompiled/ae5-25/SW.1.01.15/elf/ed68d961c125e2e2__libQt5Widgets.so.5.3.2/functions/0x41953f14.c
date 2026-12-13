// 功能：功能未能确认；可见对 QGraphicsItem::opaqueArea 的调用。
// 名称：opaqueArea
// 地址：0x41953f14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::opaqueArea() const */

QGraphicsLineItem * __thiscall QGraphicsLineItem::opaqueArea(QGraphicsLineItem *this)

{
  QGraphicsItem::opaqueArea((QGraphicsItem *)this);
  return this;
}
