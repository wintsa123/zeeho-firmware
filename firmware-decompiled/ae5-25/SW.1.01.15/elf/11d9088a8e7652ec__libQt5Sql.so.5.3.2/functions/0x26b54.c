// 功能：将调用转交给 QSqlRecord::indexOf。
// 名称：fieldIndex
// 地址：0x26b54
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::fieldIndex(QString const&) const */

void QSqlTableModel::fieldIndex(QString *param_1)

{
  QSqlRecord::indexOf((QString *)(*(int *)(param_1 + 4) + 0x7c));
  return;
}
