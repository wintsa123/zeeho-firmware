// 功能：实现 paint：处理相关业务逻辑；调用 QGraphicsRectItem::paint、QPainter::setPen、QPainter::setBrush、QPainter::drawRects、FUN_41955d0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x41955fe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRectItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
QGraphicsRectItem::paint
          (QGraphicsRectItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QPainter::setPen((QPen *)param_1);
  QPainter::setBrush((QBrush *)param_1);
  QPainter::drawRects((QRectF *)param_1,iVar1 + 0xd0);
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    FUN_41955d0c(this,param_1,param_2,param_3);
    return;
  }
  return;
}
