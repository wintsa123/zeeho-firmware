// 功能：构造 QAbstractItemModel 对象。
// 名称：QAbstractItemModel
// 地址：0x4157cd56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::QAbstractItemModel(QAbstractItemModelPrivate&, QObject*) */

QAbstractItemModel * __thiscall
QAbstractItemModel::QAbstractItemModel
          (QAbstractItemModel *this,QAbstractItemModelPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41788bac;
  return this;
}
