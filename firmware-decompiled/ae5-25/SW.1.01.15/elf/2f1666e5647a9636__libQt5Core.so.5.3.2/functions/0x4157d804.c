// 功能：构造 QAbstractTableModel 对象。
// 名称：QAbstractTableModel
// 地址：0x4157d804
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::QAbstractTableModel(QObject*) */

QAbstractTableModel * __thiscall
QAbstractTableModel::QAbstractTableModel(QAbstractTableModel *this,QObject *param_1)

{
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41788c6c;
  return this;
}
