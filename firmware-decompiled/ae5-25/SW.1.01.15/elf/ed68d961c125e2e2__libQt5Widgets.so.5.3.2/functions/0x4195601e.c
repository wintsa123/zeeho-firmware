// 功能：实现 paint：处理相关业务逻辑；调用 QGraphicsEllipseItem::paint、QPainter::setPen、QPainter::setBrush、__aeabi_idivmod、QPainter::drawPie，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x4195601e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
QGraphicsEllipseItem::paint
          (QGraphicsEllipseItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  int extraout_r1;
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(this + 4);
  QPainter::setPen((QPen *)param_1);
  QPainter::setBrush((QBrush *)param_1);
  uVar2 = *(uint *)(iVar1 + 0xe4);
  if ((uVar2 == 0) ||
     (__aeabi_idivmod((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f),0x1680), extraout_r1 != 0)
     ) {
    QPainter::drawPie((QRectF *)param_1,iVar1 + 0xd0,*(int *)(iVar1 + 0xe0));
  }
  else {
    QPainter::drawEllipse((QRectF *)param_1);
  }
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    FUN_41955d0c(this,param_1,param_2,param_3);
    return;
  }
  return;
}
