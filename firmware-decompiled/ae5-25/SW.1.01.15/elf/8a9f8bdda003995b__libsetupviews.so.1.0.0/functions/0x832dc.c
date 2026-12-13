// 功能：析构 SetupDisplayView 对象。
// 名称：~SetupDisplayView
// 地址：0x832dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::~SetupDisplayView() */

SetupDisplayView * __thiscall SetupDisplayView::~SetupDisplayView(SetupDisplayView *this)

{
  ~SetupDisplayView(this);
  operator_delete(this,0x34);
  return this;
}
