// 功能：析构 SpMultipleButton 对象。
// 名称：~SpMultipleButton
// 地址：0x41fea744
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::~SpMultipleButton() */

SpMultipleButton * __thiscall SpMultipleButton::~SpMultipleButton(SpMultipleButton *this)

{
  ~SpMultipleButton(this);
  operator_delete(this,0x4c);
  return this;
}
