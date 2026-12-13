// 功能：构造 QAbstractProxyModel 对象。
// 名称：QAbstractProxyModel
// 地址：0x415814f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::QAbstractProxyModel(QAbstractProxyModelPrivate&, QObject*) */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::QAbstractProxyModel
          (QAbstractProxyModel *this,QAbstractProxyModelPrivate *param_1,QObject *param_2)

{
  QAbstractItemModel *pQVar1;

  QAbstractItemModel::QAbstractItemModel
            ((QAbstractItemModel *)this,(QAbstractItemModelPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41787760;
  pQVar1 = (QAbstractItemModel *)QAbstractItemModelPrivate::staticEmptyModel();
  setSourceModel(this,pQVar1);
  return this;
}
