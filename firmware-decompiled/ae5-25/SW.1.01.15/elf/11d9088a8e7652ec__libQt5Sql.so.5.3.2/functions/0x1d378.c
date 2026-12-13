// 功能：通过过程链接表转发对 QSqlQueryModel::beginRemoveRows 的调用。
// 名称：beginRemoveRows
// 地址：0x1d378
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void QSqlQueryModel::beginRemoveRows(QModelIndex *param_1,int param_2,int param_3)

{
  beginRemoveRows(param_1,param_2,param_3);
  return;
}
