// 功能：实现 backgroundBrush：处理相关业务逻辑；调用 QGraphicsView::backgroundBrush、QBrush::QBrush，返回处理结果。
// 名称：backgroundBrush
// 地址：0x41977e16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::backgroundBrush() const */

void QGraphicsView::backgroundBrush(void)

{
  QBrush *in_r0;
  int in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(*(int *)(in_r1 + 4) + 0x2c8));
  return;
}
