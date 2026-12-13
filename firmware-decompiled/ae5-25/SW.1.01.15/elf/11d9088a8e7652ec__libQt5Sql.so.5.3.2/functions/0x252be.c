// 功能：功能未能确认；可见对 QAbstractItemModel::endInsertRows 的调用。
// 名称：endInsertRows
// 地址：0x252be
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endInsertRows() */

void __thiscall QSqlQueryModel::endInsertRows(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endInsertRows();
    return;
  }
  return;
}
