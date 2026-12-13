// 功能：析构 ComListView 对象。
// 名称：~ComListView
// 地址：0x41ea6770
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::~ComListView() */

ComListView * __thiscall ComListView::~ComListView(ComListView *this)

{
  ~ComListView(this);
  operator_delete(this,0x34);
  return this;
}
