// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addRect 的调用。
// 名称：shape
// 地址：0x41953f8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::shape() const */

void QGraphicsTextItem::shape(void)

{
  QPainterPath *in_r0;
  int in_r1;
  QPainterPath aQStack_14 [4];

  if (**(int **)(in_r1 + 0x10) == 0) {
    QPainterPath::QPainterPath(in_r0);
  }
  else {
    QPainterPath::QPainterPath(aQStack_14);
    QPainterPath::addRect((QRectF *)aQStack_14);
    QPainterPath::QPainterPath(in_r0,aQStack_14);
    QPainterPath::~QPainterPath(aQStack_14);
  }
  return;
}
