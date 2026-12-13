// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addRect 的调用。
// 名称：shape
// 地址：0x419540a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::shape() const */

void QGraphicsRectItem::shape(void)

{
  QPainterPath aQStack_14 [4];

  QPainterPath::QPainterPath(aQStack_14);
  QPainterPath::addRect((QRectF *)aQStack_14);
  FUN_41953fde();
  QPainterPath::~QPainterPath(aQStack_14);
  return;
}
