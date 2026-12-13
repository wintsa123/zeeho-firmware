// 功能：功能未能确认；可见对 QPainter::setPen、QPainter::setBrush 的调用。
// 名称：paint
// 地址：0x41955fa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPathItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
QGraphicsPathItem::paint
          (QGraphicsPathItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  QPainter::setPen((QPen *)param_1);
  QPainter::setBrush((QBrush *)param_1);
  QPainter::drawPath((QPainterPath *)param_1);
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    FUN_41955d0c(this,param_1,param_2,param_3);
    return;
  }
  return;
}
