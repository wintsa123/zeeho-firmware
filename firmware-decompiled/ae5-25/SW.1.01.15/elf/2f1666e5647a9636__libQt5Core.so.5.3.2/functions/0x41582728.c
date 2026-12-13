// 功能：构造 QItemSelectionModel 对象。
// 名称：QItemSelectionModel
// 地址：0x41582728
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::QItemSelectionModel(QItemSelectionModelPrivate&, QAbstractItemModel*) */

QItemSelectionModel * __thiscall
QItemSelectionModel::QItemSelectionModel
          (QItemSelectionModel *this,QItemSelectionModelPrivate *param_1,QAbstractItemModel *param_2
          )

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)param_2);
  *(undefined ***)this = &PTR_metaObject_41787878;
  FUN_4158249c(param_1,param_2);
  return this;
}
