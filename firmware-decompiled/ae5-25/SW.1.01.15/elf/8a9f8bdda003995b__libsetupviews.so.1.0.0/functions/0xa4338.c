// 功能：析构 OneButton 对象。
// 名称：~OneButton
// 地址：0xa4338
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OneButton::~OneButton() */

OneButton * __thiscall OneButton::~OneButton(OneButton *this)

{
  ~OneButton(this);
  operator_delete(this,0x1c);
  return this;
}
