// 功能：析构 Slider 对象。
// 名称：~Slider
// 地址：0x67f54
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Slider::~Slider() */

Slider * __thiscall Slider::~Slider(Slider *this)

{
  ~Slider(this);
  operator_delete(this,0x18);
  return this;
}
