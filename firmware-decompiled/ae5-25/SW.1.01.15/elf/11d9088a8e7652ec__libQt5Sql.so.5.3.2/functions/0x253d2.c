// 功能：实现 endInsertColumns：设置、写入或发送数据；调用 QSqlQueryModel::endInsertColumns、QAbstractItemModel::endInsertColumns，根据条件分支处理，返回处理结果。
// 名称：endInsertColumns
// 地址：0x253d2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endInsertColumns() */

void __thiscall QSqlQueryModel::endInsertColumns(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endInsertColumns();
    return;
  }
  return;
}
