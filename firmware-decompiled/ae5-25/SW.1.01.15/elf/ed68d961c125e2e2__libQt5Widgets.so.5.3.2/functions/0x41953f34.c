// 功能：功能未能确认；可见对 QGraphicsItem::opaqueArea 的调用。
// 名称：opaqueArea
// 地址：0x41953f34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemGroup::opaqueArea() const */

QGraphicsItemGroup * __thiscall QGraphicsItemGroup::opaqueArea(QGraphicsItemGroup *this)

{
  QGraphicsItem::opaqueArea((QGraphicsItem *)this);
  return this;
}
