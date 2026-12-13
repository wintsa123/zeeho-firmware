// 功能：功能未能确认；可见对 QAbstractItemModel::endRemoveColumns 的调用。
// 名称：endRemoveColumns
// 地址：0x253f8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endRemoveColumns() */

void __thiscall QSqlQueryModel::endRemoveColumns(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endRemoveColumns();
    return;
  }
  return;
}
