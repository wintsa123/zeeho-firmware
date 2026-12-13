// 功能：构造 SpSetupSlider 对象。
// 名称：SpSetupSlider
// 地址：0x41feafac
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::SpSetupSlider(QWidget*) */

SpSetupSlider * __thiscall SpSetupSlider::SpSetupSlider(SpSetupSlider *this,QWidget *param_1)

{
  QLabel *pQVar1;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_metaObject_42004cfc;
  *(undefined ***)(this + 8) = &PTR__SpSetupSlider_42004dcc;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x44) = 5;
  this[0x24] = (SpSetupSlider)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x48] = (SpSetupSlider)0x0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  QPixmap::QPixmap((QPixmap *)(this + 0x6c));
  QPixmap::QPixmap((QPixmap *)(this + 0x84));
  QPixmap::QPixmap((QPixmap *)(this + 0x9c));
  QPixmap::QPixmap((QPixmap *)(this + 0xb4));
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,this,0);
  *(QLabel **)(this + 0x30) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,this,0);
  *(QLabel **)(this + 0x34) = pQVar1;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,this,0);
  *(QLabel **)(this + 0x38) = pQVar1;
  return this;
}
