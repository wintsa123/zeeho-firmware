// 功能：析构 QRubberBand 对象。
// 名称：~QRubberBand
// 地址：0x418f165c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::~QRubberBand() */

QRubberBand * __thiscall QRubberBand::~QRubberBand(QRubberBand *this)

{
  *(undefined ***)this = &PTR_metaObject_41a31f1c;
  *(undefined ***)(this + 8) = &PTR__QRubberBand_41a31fec;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
