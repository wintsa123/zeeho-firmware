// 功能：析构 SpSetupSlider 对象。
// 名称：~SpSetupSlider
// 地址：0x41feb0a0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::~SpSetupSlider() */

SpSetupSlider * __thiscall SpSetupSlider::~SpSetupSlider(SpSetupSlider *this)

{
  *(undefined ***)this = &PTR_metaObject_42004cfc;
  *(undefined ***)(this + 8) = &PTR__SpSetupSlider_42004dcc;
  QPixmap::~QPixmap((QPixmap *)(this + 0xb4));
  QPixmap::~QPixmap((QPixmap *)(this + 0x9c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x84));
  QPixmap::~QPixmap((QPixmap *)(this + 0x6c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
