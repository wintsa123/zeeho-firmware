// 功能：功能未能确认；可见对 QAbstractItemModel::match 的调用。
// 名称：match
// 地址：0x4158ad3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::match(QModelIndex const&, int, QVariant const&, int,
   QFlags<Qt::MatchFlag>) const */

undefined4 QSortFilterProxyModel::match(undefined4 param_1)

{
  QAbstractItemModel::match();
  return param_1;
}
