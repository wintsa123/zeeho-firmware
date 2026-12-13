// 功能：析构 SetupView 对象。
// 名称：~SetupView
// 地址：0x6a50c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::~SetupView() */

SetupView * __thiscall SetupView::~SetupView(SetupView *this)

{
  ~SetupView(this);
  operator_delete(this,0x50);
  return this;
}
