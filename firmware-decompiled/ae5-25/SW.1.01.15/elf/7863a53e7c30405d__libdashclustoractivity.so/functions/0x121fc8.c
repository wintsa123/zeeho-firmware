// 功能：析构 HistoryBookDelegate 对象。
// 名称：~HistoryBookDelegate
// 地址：0x121fc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* HistoryBookDelegate::~HistoryBookDelegate() */

HistoryBookDelegate * __thiscall
HistoryBookDelegate::~HistoryBookDelegate(HistoryBookDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ba98;
  QFont::~QFont((QFont *)(this + 0x20));
  QFont::~QFont((QFont *)(this + 8));
  QStyledItemDelegate::~QStyledItemDelegate((QStyledItemDelegate *)this);
  return this;
}
