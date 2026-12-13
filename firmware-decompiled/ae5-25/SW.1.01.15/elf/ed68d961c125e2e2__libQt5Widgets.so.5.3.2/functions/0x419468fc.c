// 功能：构造 QDirModel 对象。
// 名称：QDirModel
// 地址：0x419468fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::QDirModel(QObject*) */

QDirModel * __thiscall QDirModel::QDirModel(QDirModel *this,QObject *param_1)

{
  QAbstractItemModelPrivate *pQVar1;

  pQVar1 = operator_new(0x94);
  FUN_41948078();
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2da30;
  FUN_41946804(*(undefined4 *)(this + 4));
  return this;
}
