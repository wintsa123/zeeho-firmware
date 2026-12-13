// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addPolygon 的调用。
// 名称：shape
// 地址：0x419540d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::shape() const */

void QGraphicsPolygonItem::shape(void)

{
  QPainterPath aQStack_14 [4];

  QPainterPath::QPainterPath(aQStack_14);
  QPainterPath::addPolygon((QPolygonF *)aQStack_14);
  FUN_41953fde();
  QPainterPath::~QPainterPath(aQStack_14);
  return;
}
