// 功能：析构 DrawSOCProgressbar 对象。
// 名称：~DrawSOCProgressbar
// 地址：0xeef40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::~DrawSOCProgressbar() */

DrawSOCProgressbar * __thiscall DrawSOCProgressbar::~DrawSOCProgressbar(DrawSOCProgressbar *this)

{
  ~DrawSOCProgressbar(this);
  operator_delete(this,0xac);
  return this;
}
