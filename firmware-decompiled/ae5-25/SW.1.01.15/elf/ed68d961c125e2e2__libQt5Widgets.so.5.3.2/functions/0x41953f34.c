// 功能：实现 opaqueArea：处理相关业务逻辑；调用 QGraphicsItemGroup::opaqueArea、QGraphicsItem::opaqueArea，返回处理结果。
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
