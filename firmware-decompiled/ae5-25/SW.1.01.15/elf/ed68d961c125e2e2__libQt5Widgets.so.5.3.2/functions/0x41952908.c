// 功能：构造 QStyledItemDelegate 对象。
// 名称：QStyledItemDelegate
// 地址：0x41952908
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::QStyledItemDelegate(QObject*) */

QStyledItemDelegate * __thiscall
QStyledItemDelegate::QStyledItemDelegate(QStyledItemDelegate *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x44);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41a27fa0;
  *(undefined4 *)(this_00 + 0x40) = 0;
  QAbstractItemDelegate::QAbstractItemDelegate((QAbstractItemDelegate *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2e354;
  return this;
}
