// 功能：析构 Slider 对象。
// 名称：~Slider
// 地址：0x67f24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Slider::~Slider() */

Slider * __thiscall Slider::~Slider(Slider *this)

{
  *(undefined ***)this = &PTR_metaObject_00188504;
  *(undefined ***)(this + 8) = &PTR__Slider_001885d8;
  QSlider::~QSlider((QSlider *)this);
  return this;
}
