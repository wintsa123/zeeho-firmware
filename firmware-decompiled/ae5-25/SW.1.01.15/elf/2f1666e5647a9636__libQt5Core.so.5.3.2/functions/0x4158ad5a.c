// 功能：功能未能确认；可见对 QAbstractProxyModel::mapSelectionToSource 的调用。
// 名称：mapSelectionToSource
// 地址：0x4158ad5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::mapSelectionToSource(QItemSelection const&) const */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::mapSelectionToSource(QSortFilterProxyModel *this,QItemSelection *param_1)

{
  QAbstractProxyModel::mapSelectionToSource((QAbstractProxyModel *)this,param_1);
  return this;
}
