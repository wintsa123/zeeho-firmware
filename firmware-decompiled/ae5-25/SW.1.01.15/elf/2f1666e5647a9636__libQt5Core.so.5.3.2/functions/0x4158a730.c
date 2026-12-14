// 功能：实现 mapToSource：处理相关业务逻辑；调用 QSortFilterProxyModel::mapToSource、FUN_4158a666，读写参数对象字段，返回处理结果。
// 名称：mapToSource
// 地址：0x4158a730
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::mapToSource(QModelIndex const&) const */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::mapToSource(QSortFilterProxyModel *this,QModelIndex *param_1)

{
  FUN_4158a666(this,*(undefined4 *)(param_1 + 4));
  return this;
}
