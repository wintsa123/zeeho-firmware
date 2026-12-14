// 功能：实现 paint：处理相关业务逻辑；调用 QGraphicsItemGroup::paint、QPainter::setBrush、QPainter::drawRects，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x419547f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemGroup::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void QGraphicsItemGroup::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  int iVar1;

  if (*(int *)(param_3 + 8) << 0x10 < 0) {
    iVar1 = *(int *)(param_1 + 4);
    QPainter::setBrush(param_2,0);
    QPainter::drawRects((QRectF *)param_2,iVar1 + 0xb8);
    return;
  }
  return;
}
