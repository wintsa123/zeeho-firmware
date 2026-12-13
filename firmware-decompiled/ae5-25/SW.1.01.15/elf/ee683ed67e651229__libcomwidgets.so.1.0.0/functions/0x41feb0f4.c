// 功能：析构 SpSetupSlider 对象。
// 名称：~SpSetupSlider
// 地址：0x41feb0f4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::~SpSetupSlider() */

SpSetupSlider * __thiscall SpSetupSlider::~SpSetupSlider(SpSetupSlider *this)

{
  ~SpSetupSlider(this);
  operator_delete(this,0xcc);
  return this;
}
