// 功能：功能未能确认；可见对 QAbstractItemModel::endRemoveRows 的调用。
// 名称：endRemoveRows
// 地址：0x253ac
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endRemoveRows() */

void __thiscall QSqlQueryModel::endRemoveRows(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endRemoveRows();
    return;
  }
  return;
}
