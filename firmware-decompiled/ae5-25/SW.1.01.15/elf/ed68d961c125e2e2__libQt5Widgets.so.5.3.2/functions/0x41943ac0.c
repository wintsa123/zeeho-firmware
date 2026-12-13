// 功能：析构 QItemDelegate 对象。
// 名称：~QItemDelegate
// 地址：0x41943ac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::~QItemDelegate() */

QItemDelegate * __thiscall QItemDelegate::~QItemDelegate(QItemDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2d990;
  QAbstractItemDelegate::~QAbstractItemDelegate((QAbstractItemDelegate *)this);
  return this;
}
