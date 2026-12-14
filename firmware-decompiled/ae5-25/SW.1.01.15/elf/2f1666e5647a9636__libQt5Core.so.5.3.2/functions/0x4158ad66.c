// 功能：实现 mapSelectionFromSource：处理相关业务逻辑；调用 QSortFilterProxyModel::mapSelectionFromSource、QAbstractProxyModel::mapSelectionFromSource，返回处理结果。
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
