// 功能：功能未能确认；可见对 QAbstractGraphicsShapeItem::opaqueArea 的调用。
// 名称：opaqueArea
// 地址：0x41958f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::opaqueArea() const */

QGraphicsRectItem * __thiscall QGraphicsRectItem::opaqueArea(QGraphicsRectItem *this)

{
  QAbstractGraphicsShapeItem::opaqueArea();
  return this;
}
