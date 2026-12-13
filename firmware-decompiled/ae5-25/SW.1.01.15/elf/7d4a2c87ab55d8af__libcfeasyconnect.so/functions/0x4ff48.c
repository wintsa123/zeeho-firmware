// 功能：构造 GraphicsText 对象。
// 名称：GraphicsText
// 地址：0x4ff48
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsText::GraphicsText(QRectF const&, QGraphicsObject*) */

GraphicsText * __thiscall
GraphicsText::GraphicsText(GraphicsText *this,QRectF *param_1,QGraphicsObject *param_2)

{
  QGraphicsObject *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QFont *this_00;
  QRectF *local_1c;
  QGraphicsObject *pQStack_18;

  pQVar1 = param_2;
  if (param_2 != (QGraphicsObject *)0x0) {
    pQVar1 = param_2 + 8;
  }
  this_00 = (QFont *)(this + 0x14);
  local_1c = param_1;
  pQStack_18 = param_2;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)pQVar1);
  *(undefined ***)this = &PTR_metaObject_000cba8c;
  *(undefined ***)(this + 8) = &PTR__GraphicsText_000cbacc;
  *(undefined4 *)(this + 0x10) = 0;
  QFont::QFont(this_00);
  QColor::QColor((QColor *)(this + 0x1c),3);
  *(undefined4 *)(this + 0x2c) = 0x81;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (GraphicsText)0x1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)(this + 0x38) = uVar3;
  *(undefined4 *)(this + 0x3c) = uVar4;
  local_1c = (QRectF *)QString::fromAscii_helper("Alibaba PuHuiTi 3.0",0x13);
  QFont::setFamily((QString *)this_00);
  QString::~QString((QString *)&local_1c);
  QFont::setPixelSize((int)this_00);
  QFont::setWeight((int)this_00);
  return this;
}
