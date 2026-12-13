// 功能：构造 DrawSound 对象。
// 名称：DrawSound
// 地址：0x5b140
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSound::DrawSound() */

DrawSound * __thiscall DrawSound::DrawSound(DrawSound *this)

{
  DrawSound *pDVar1;
  undefined *local_1c [2];

  pDVar1 = this;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_000ce7d0;
  *(undefined ***)(this + 8) = &PTR__DrawSound_000ce810;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x24] = (DrawSound)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  QPixmap::QPixmap((QPixmap *)(this + 0x48));
  QPixmap::QPixmap((QPixmap *)(this + 0x60));
  *(undefined4 *)(this + 0x10) = 0x446c0000;
  *(undefined4 *)(this + 0x28) = 0x44700000;
  *(undefined4 *)(this + 0x38) = 0x44700000;
  *(undefined4 *)(this + 0x14) = 0x42f00000;
  *(undefined4 *)(this + 0x18) = 0x42800000;
  *(undefined4 *)(this + 0x1c) = 0x43b40000;
  *(undefined4 *)(this + 0x3c) = 0x43d80000;
  *(undefined4 *)(this + 0x2c) = 0x43080000;
  *(undefined4 *)(this + 0x30) = 0x42000000;
  *(undefined4 *)(this + 0x34) = 0x42000000;
  *(undefined4 *)(this + 0x40) = 0x42000000;
  *(undefined4 *)(this + 0x44) = 0x42000000;
  local_1c[0] = &DAT_0008a668;
  QPixmap::load((QPixmap *)(this + 0x48),(QString *)local_1c,0,0,pDVar1);
  QString::~QString((QString *)local_1c);
  local_1c[0] = &DAT_0008a630;
  QPixmap::load((QPixmap *)(this + 0x60),(QString *)local_1c,0);
  QString::~QString((QString *)local_1c);
  return this;
}
