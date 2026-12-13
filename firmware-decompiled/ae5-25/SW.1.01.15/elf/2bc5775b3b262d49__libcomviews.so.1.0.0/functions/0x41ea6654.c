// 功能：析构 ComListViewItem 对象。
// 名称：~ComListViewItem
// 地址：0x41ea6654
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::~ComListViewItem() */

ComListViewItem * __thiscall ComListViewItem::~ComListViewItem(ComListViewItem *this)

{
  ~ComListViewItem(this);
  operator_delete(this,0x2c);
  return this;
}
