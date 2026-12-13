// 功能：功能未能确认；可见对 QAbstractItemModel::endInsertColumns 的调用。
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
