// 功能：构造 ListDelegate 对象。
// 名称：ListDelegate
// 地址：0x11b798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListDelegate::ListDelegate(QObject*) */

ListDelegate * __thiscall ListDelegate::ListDelegate(ListDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212b588;
  QFont::QFont((QFont *)(this + 8));
  QColor::invalidate();
  this[0x20] = (ListDelegate)0x1;
  return this;
}
