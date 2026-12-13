// 功能：析构 SpDisLabel 对象。
// 名称：~SpDisLabel
// 地址：0x41fe7e24
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::~SpDisLabel() */

SpDisLabel * __thiscall SpDisLabel::~SpDisLabel(SpDisLabel *this)

{
  ~SpDisLabel(this);
  operator_delete(this,0x84);
  return this;
}
