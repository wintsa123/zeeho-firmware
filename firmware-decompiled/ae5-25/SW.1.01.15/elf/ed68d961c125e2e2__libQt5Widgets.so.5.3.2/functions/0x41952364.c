// 功能：析构 QStyledItemDelegate 对象。
// 名称：~QStyledItemDelegate
// 地址：0x41952364
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::~QStyledItemDelegate() */

QStyledItemDelegate * __thiscall
QStyledItemDelegate::~QStyledItemDelegate(QStyledItemDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2e354;
  QAbstractItemDelegate::~QAbstractItemDelegate((QAbstractItemDelegate *)this);
  return this;
}
