// 功能：实现 contains：处理相关业务逻辑；调用 QGraphicsRectItem::contains、QGraphicsItem::contains，返回处理结果。
// 名称：contains
// 地址：0x41958e0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::contains(QPointF const&) const */

void QGraphicsRectItem::contains(QPointF *param_1)

{
  QPointF *in_r1;

  QGraphicsItem::contains((QGraphicsItem *)param_1,in_r1);
  return;
}
