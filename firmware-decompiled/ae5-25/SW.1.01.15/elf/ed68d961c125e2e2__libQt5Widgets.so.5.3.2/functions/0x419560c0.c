// 功能：功能未能确认；可见对 QPainter::setRenderHint、QPainter::drawPixmap 的调用。
// 名称：paint
// 地址：0x419560c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
QGraphicsPixmapItem::paint
          (QGraphicsPixmapItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QPainter::setRenderHint(param_1,4,*(int *)(iVar1 + 0xd0) == 1);
  QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)(iVar1 + 0xd4));
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    FUN_41955d0c(this,param_1,param_2,param_3);
    return;
  }
  return;
}
