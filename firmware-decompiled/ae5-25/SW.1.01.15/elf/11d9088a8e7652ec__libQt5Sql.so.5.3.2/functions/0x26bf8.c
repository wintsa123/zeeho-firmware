// 功能：功能未能确认；可见对 QSqlQueryModel::record 的调用。
// 名称：record
// 地址：0x26bf8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::record() const */

QSqlTableModel * __thiscall QSqlTableModel::record(QSqlTableModel *this)

{
  QSqlQueryModel::record();
  return this;
}
