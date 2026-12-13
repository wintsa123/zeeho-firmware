// 功能：构造 QAbstractListModel 对象。
// 名称：QAbstractListModel
// 地址：0x4157cf1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::QAbstractListModel(QAbstractItemModelPrivate&, QObject*) */

QAbstractListModel * __thiscall
QAbstractListModel::QAbstractListModel
          (QAbstractListModel *this,QAbstractItemModelPrivate *param_1,QObject *param_2)

{
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41788d2c;
  return this;
}
