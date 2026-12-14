// 功能：实现 shape：处理相关业务逻辑；调用 QGraphicsPolygonItem::shape、QPainterPath::QPainterPath、QPainterPath::addPolygon、FUN_41953fde、QPainterPath::~QPainterPath，返回处理结果。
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
