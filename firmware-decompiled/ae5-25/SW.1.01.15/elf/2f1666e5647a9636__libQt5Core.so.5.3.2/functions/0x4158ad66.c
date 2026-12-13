// 功能：功能未能确认；可见对 QAbstractProxyModel::mapSelectionFromSource 的调用。
// 名称：mapSelectionFromSource
// 地址：0x4158ad66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::mapSelectionFromSource(QItemSelection const&) const */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::mapSelectionFromSource(QSortFilterProxyModel *this,QItemSelection *param_1)

{
  QAbstractProxyModel::mapSelectionFromSource((QAbstractProxyModel *)this,param_1);
  return this;
}
