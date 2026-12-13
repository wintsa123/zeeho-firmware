// 功能：构造 QItemSelectionModel 对象。
// 名称：QItemSelectionModel
// 地址：0x415826cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::QItemSelectionModel(QAbstractItemModel*, QObject*) */

QItemSelectionModel * __thiscall
QItemSelectionModel::QItemSelectionModel
          (QItemSelectionModel *this,QAbstractItemModel *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x78);
  FUN_415857cc();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41787878;
  FUN_4158249c(*(undefined4 *)(this + 4),param_1);
  return this;
}
