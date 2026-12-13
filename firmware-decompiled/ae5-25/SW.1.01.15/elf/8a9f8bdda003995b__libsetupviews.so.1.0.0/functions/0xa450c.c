// 功能：析构 SetupListView 对象。
// 名称：~SetupListView
// 地址：0xa450c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::~SetupListView() */

SetupListView * __thiscall SetupListView::~SetupListView(SetupListView *this)

{
  ~SetupListView(this);
  operator_delete(this,0x58);
  return this;
}
