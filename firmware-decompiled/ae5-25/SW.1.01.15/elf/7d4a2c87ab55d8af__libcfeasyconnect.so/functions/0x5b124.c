// 功能：析构 DrawSOCProgressbar 对象。
// 名称：~DrawSOCProgressbar
// 地址：0x5b124
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::~DrawSOCProgressbar() */

DrawSOCProgressbar * __thiscall DrawSOCProgressbar::~DrawSOCProgressbar(DrawSOCProgressbar *this)

{
  ~DrawSOCProgressbar(this);
  operator_delete(this);
  return this;
}
