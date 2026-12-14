// 功能：实现 beginInsertRows：设置、写入或发送数据；调用 QSqlQueryModel::beginInsertRows、QAbstractItemModel::beginInsertRows，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：beginInsertRows
// 地址：0x252a6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::beginInsertRows(QModelIndex const&, int, int) */

void QSqlQueryModel::beginInsertRows(QModelIndex *param_1,int param_2,int param_3)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x178) == 0) {
    QAbstractItemModel::beginInsertRows(param_1,param_2,param_3);
    return;
  }
  return;
}
