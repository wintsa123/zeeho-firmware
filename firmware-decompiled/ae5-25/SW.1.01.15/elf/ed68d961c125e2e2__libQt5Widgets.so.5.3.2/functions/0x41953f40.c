// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addRect 的调用。
// 名称：shape
// 地址：0x41953f40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::shape() const */

void QGraphicsItem::shape(void)

{
  QPainterPath *in_r0;
  int *in_r1;

  QPainterPath::QPainterPath(in_r0);
  (**(code **)(*in_r1 + 0xc))();
  QPainterPath::addRect((QRectF *)in_r0);
  return;
}
