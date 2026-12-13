// 功能：功能未能确认；可见对 QAbstractItemModel::beginInsertColumns 的调用。
// 名称：beginInsertColumns
// 地址：0x253ba
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::beginInsertColumns(QModelIndex const&, int, int) */

void QSqlQueryModel::beginInsertColumns(QModelIndex *param_1,int param_2,int param_3)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x178) == 0) {
    QAbstractItemModel::beginInsertColumns(param_1,param_2,param_3);
    return;
  }
  return;
}
