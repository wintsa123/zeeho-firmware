// 功能：构造 DrawSOCProgressbar 对象。
// 名称：DrawSOCProgressbar
// 地址：0x5af28
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::DrawSOCProgressbar() */

DrawSOCProgressbar * __thiscall DrawSOCProgressbar::DrawSOCProgressbar(DrawSOCProgressbar *this)

{
  QLinearGradient *this_00;
  DrawSOCProgressbar *local_30;
  undefined4 local_2c;

  local_30 = this;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_000cc03c;
  *(undefined ***)(this + 8) = &PTR__DrawSOCProgressbar_000cc07c;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  QPixmap::QPixmap((QPixmap *)(this + 0x20));
  QPixmap::QPixmap((QPixmap *)(this + 0x38));
  QPixmap::QPixmap((QPixmap *)(this + 0x50));
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  QPixmap::QPixmap((QPixmap *)(this + 0x6c));
  this_00 = (QLinearGradient *)(this + 0x88);
  *(undefined4 *)(this + 0x84) = 100;
  QLinearGradient::QLinearGradient(this_00);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x44098000;
  *(undefined4 *)(this + 0x18) = 0x439d8000;
  *(undefined4 *)(this + 0x1c) = 0x42480000;
  QString::QString((QString *)&local_30,&DAT_00087cb9);
  QPixmap::load((QPixmap *)(this + 0x20),&local_30,0);
  QString::~QString((QString *)&local_30);
  QString::QString((QString *)&local_30,&DAT_00087cd8);
  QPixmap::load((QPixmap *)(this + 0x38),&local_30,0);
  QString::~QString((QString *)&local_30);
  QString::QString((QString *)&local_30,&DAT_00087cf1);
  QPixmap::load((QPixmap *)(this + 0x50),&local_30,0);
  QString::~QString((QString *)&local_30);
  QString::QString((QString *)&local_30,&DAT_00087d04);
  QPixmap::load((QPixmap *)(this + 0x6c),&local_30,0);
  QString::~QString((QString *)&local_30);
  local_30 = (DrawSOCProgressbar *)0x41b80000;
  local_2c = 0x440bc000;
  QLinearGradient::setStart((QPointF *)this_00);
  local_30 = (DrawSOCProgressbar *)0x41b80000;
  local_2c = 0x4412c000;
  QLinearGradient::setFinalStop((QPointF *)this_00);
  return this;
}
