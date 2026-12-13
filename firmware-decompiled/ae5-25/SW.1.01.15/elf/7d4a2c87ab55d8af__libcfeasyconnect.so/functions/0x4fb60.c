// 功能：功能未能确认；可见对 QRectF::toRect、QPainter::drawPixmap 的调用。
// 名称：paint
// 地址：0x4fb60
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ChargeItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
ChargeItem::paint(ChargeItem *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
                 QWidget *param_3)

{
  ChargeItem *pCStack_20;
  QPainter *pQStack_1c;
  QStyleOptionGraphicsItem *pQStack_18;
  QWidget *pQStack_14;

  pCStack_20 = this;
  pQStack_1c = param_1;
  pQStack_18 = param_2;
  pQStack_14 = param_3;
  QRectF::toRect();
  QPainter::drawPixmap(param_1,(QRect *)&pCStack_20,*(QPixmap **)(this + 0x4c));
  return;
}
