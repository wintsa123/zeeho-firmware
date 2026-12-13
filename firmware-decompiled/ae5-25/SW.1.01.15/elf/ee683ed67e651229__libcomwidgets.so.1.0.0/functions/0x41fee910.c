// 功能：析构 SpSetupSliderContainer 对象。
// 名称：~SpSetupSliderContainer
// 地址：0x41fee910
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::~SpSetupSliderContainer() */

SpSetupSliderContainer * __thiscall
SpSetupSliderContainer::~SpSetupSliderContainer(SpSetupSliderContainer *this)

{
  ~SpSetupSliderContainer(this);
  operator_delete(this,0x28);
  return this;
}
