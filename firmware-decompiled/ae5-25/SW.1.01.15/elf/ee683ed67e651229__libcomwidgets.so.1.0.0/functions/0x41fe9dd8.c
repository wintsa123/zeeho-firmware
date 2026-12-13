// 功能：析构 MultipleStateButton 对象。
// 名称：~MultipleStateButton
// 地址：0x41fe9dd8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::~MultipleStateButton() */

MultipleStateButton * __thiscall
MultipleStateButton::~MultipleStateButton(MultipleStateButton *this)

{
  ~MultipleStateButton(this);
  operator_delete(this,0x48);
  return this;
}
