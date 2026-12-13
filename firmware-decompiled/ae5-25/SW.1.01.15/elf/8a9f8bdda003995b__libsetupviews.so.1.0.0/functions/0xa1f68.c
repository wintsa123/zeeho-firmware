// 功能：析构 WidgetListView 对象。
// 名称：~WidgetListView
// 地址：0xa1f68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::~WidgetListView() */

WidgetListView * __thiscall WidgetListView::~WidgetListView(WidgetListView *this)

{
  ~WidgetListView(this);
  operator_delete(this,0x20);
  return this;
}
