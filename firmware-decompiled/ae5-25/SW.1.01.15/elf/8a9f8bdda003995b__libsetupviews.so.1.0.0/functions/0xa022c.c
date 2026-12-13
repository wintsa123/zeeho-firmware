// 功能：构造 SPStyleDelegate 对象。
// 名称：SPStyleDelegate
// 地址：0xa022c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPStyleDelegate::SPStyleDelegate(QObject*) */

SPStyleDelegate * __thiscall
SPStyleDelegate::SPStyleDelegate(SPStyleDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0018abb8;
  QObject::installEventFilter((QObject *)this);
  return this;
}
