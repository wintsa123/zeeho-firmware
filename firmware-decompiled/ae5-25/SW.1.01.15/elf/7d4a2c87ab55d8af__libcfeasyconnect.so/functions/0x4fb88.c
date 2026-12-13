// 功能：构造 ChargeItem 对象。
// 名称：ChargeItem
// 地址：0x4fb88
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ChargeItem::ChargeItem(QRectF const&, QGraphicsObject*) */

ChargeItem * __thiscall
ChargeItem::ChargeItem(ChargeItem *this,QRectF *param_1,QGraphicsObject *param_2)

{
  QGraphicsObject *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QFont *this_00;
  ChargeItem *local_28;
  QRectF *pQStack_24;
  QGraphicsObject *pQStack_20;

  pQVar1 = param_2;
  if (param_2 != (QGraphicsObject *)0x0) {
    pQVar1 = param_2 + 8;
  }
  local_28 = this;
  pQStack_24 = param_1;
  pQStack_20 = param_2;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)pQVar1);
  *(undefined ***)this = &PTR_metaObject_000cb9a4;
  *(undefined ***)(this + 8) = &PTR__ChargeItem_000cb9e4;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  this_00 = (QFont *)(this + 0x20);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x14) = uVar2;
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)(this + 0x1c) = uVar4;
  QFont::QFont(this_00);
  QColor::invalidate();
  QColor::invalidate();
  this[0x48] = (ChargeItem)0x1;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0x81;
  QColor::QColor((QColor *)&local_28,"#0A2D17");
  QColor::operator=((QColor *)(this + 0x38),(QColor *)&local_28);
  QColor::QColor((QColor *)&local_28,"#00FF7E");
  QColor::operator=((QColor *)(this + 0x28),(QColor *)&local_28);
  local_28 = (ChargeItem *)QString::fromAscii_helper("Alibaba PuHuiTi 3.0",0x13);
  QFont::setFamily((QString *)this_00);
  QString::~QString((QString *)&local_28);
  QFont::setPixelSize((int)this_00);
  QFont::setWeight((int)this_00);
  return this;
}
