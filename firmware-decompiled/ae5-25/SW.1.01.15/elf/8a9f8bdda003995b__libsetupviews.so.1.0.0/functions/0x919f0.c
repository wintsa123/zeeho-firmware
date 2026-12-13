// 功能：析构 SetupFilterArea 对象。
// 名称：~SetupFilterArea
// 地址：0x919f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::~SetupFilterArea() */

SetupFilterArea * __thiscall SetupFilterArea::~SetupFilterArea(SetupFilterArea *this)

{
  ~SetupFilterArea(this);
  operator_delete(this,0x84);
  return this;
}
