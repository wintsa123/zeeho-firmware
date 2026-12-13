// 功能：析构 setupLabel 对象。
// 名称：~setupLabel
// 地址：0xa43d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* setupLabel::~setupLabel() */

setupLabel * __thiscall setupLabel::~setupLabel(setupLabel *this)

{
  ~setupLabel(this);
  operator_delete(this,0x18);
  return this;
}
