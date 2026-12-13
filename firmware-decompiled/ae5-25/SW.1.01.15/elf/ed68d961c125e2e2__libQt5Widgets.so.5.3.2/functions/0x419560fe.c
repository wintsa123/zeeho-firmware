// 功能：功能未能确认；可见对 QPainter::setPen、QPainter::setBrush 的调用。
// 名称：paint
// 地址：0x419560fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
QGraphicsPolygonItem::paint
          (QGraphicsPolygonItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  QPainter::setPen((QPen *)param_1);
  QPainter::setBrush((QBrush *)param_1);
  iVar1 = *(int *)(iVar2 + 0xd0);
  QPainter::drawPolygon
            (param_1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
             *(undefined4 *)(iVar2 + 0xd4));
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    FUN_41955d0c(this,param_1,param_2,param_3);
    return;
  }
  return;
}
