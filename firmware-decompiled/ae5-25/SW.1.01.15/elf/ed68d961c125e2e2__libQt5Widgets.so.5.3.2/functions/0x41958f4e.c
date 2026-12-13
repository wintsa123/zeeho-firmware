// 功能：功能未能确认；可见对 QAbstractGraphicsShapeItem::opaqueArea 的调用。
// 名称：opaqueArea
// 地址：0x41958f4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPathItem::opaqueArea() const */

QGraphicsPathItem * __thiscall QGraphicsPathItem::opaqueArea(QGraphicsPathItem *this)

{
  QAbstractGraphicsShapeItem::opaqueArea();
  return this;
}
