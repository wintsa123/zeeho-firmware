// 功能：析构 ComListViewDelegate 对象。
// 名称：~ComListViewDelegate
// 地址：0x41ea6ffc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::~ComListViewDelegate() */

ComListViewDelegate * __thiscall
ComListViewDelegate::~ComListViewDelegate(ComListViewDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_41f05a44;
  QStyledItemDelegate::~QStyledItemDelegate((QStyledItemDelegate *)this);
  return this;
}
