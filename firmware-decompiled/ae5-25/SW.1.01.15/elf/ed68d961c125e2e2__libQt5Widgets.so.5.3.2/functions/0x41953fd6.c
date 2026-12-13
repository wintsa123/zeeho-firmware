// 功能：将调用转交给 QRectF::contains。
// 名称：contains
// 地址：0x41953fd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::contains(QPointF const&) const */

void QGraphicsSimpleTextItem::contains(QPointF *param_1)

{
  QRectF::contains((QPointF *)(*(int *)(param_1 + 4) + 0xdc));
  return;
}
