// 功能：析构 ListDelegate 对象。
// 名称：~ListDelegate
// 地址：0x11b7e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListDelegate::~ListDelegate() */

ListDelegate * __thiscall ListDelegate::~ListDelegate(ListDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b588;
  QFont::~QFont((QFont *)(this + 8));
  QStyledItemDelegate::~QStyledItemDelegate((QStyledItemDelegate *)this);
  return this;
}
