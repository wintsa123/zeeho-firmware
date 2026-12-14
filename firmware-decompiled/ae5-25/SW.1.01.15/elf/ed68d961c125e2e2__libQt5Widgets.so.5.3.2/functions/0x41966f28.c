// 功能：实现 foregroundBrush：处理相关业务逻辑；调用 QGraphicsScene::foregroundBrush、QBrush::QBrush，返回处理结果。
// 名称：foregroundBrush
// 地址：0x41966f28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::foregroundBrush() const */

void QGraphicsScene::foregroundBrush(void)

{
  QBrush *in_r0;
  int in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(*(int *)(in_r1 + 4) + 0xa0));
  return;
}
