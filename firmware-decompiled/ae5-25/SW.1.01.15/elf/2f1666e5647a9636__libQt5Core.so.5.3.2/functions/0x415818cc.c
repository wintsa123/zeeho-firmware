// 功能：QAbstractProxyModel：设置 ItemData。
// 名称：setItemData
// 地址：0x415818cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::setItemData(QModelIndex const&, QMap<int, QVariant> const&) */

void QAbstractProxyModel::setItemData(QModelIndex *param_1,QMap *param_2)

{
  QMap *in_r2;

  QAbstractItemModel::setItemData((QAbstractItemModel *)param_1,(QModelIndex *)param_2,in_r2);
  return;
}
