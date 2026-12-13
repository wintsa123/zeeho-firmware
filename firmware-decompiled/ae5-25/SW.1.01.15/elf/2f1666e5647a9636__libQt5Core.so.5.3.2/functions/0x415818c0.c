// 功能：功能未能确认；可见对 QAbstractItemModel::itemData 的调用。
// 名称：itemData
// 地址：0x415818c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::itemData(QModelIndex const&) const */

QModelIndex * QAbstractProxyModel::itemData(QModelIndex *param_1)

{
  QAbstractItemModel::itemData(param_1);
  return param_1;
}
