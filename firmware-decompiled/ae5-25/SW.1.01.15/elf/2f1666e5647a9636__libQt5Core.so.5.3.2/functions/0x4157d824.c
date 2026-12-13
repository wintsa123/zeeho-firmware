// 功能：构造 QAbstractListModel 对象。
// 名称：QAbstractListModel
// 地址：0x4157d824
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::QAbstractListModel(QObject*) */

QAbstractListModel * __thiscall
QAbstractListModel::QAbstractListModel(QAbstractListModel *this,QObject *param_1)

{
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41788d2c;
  return this;
}
