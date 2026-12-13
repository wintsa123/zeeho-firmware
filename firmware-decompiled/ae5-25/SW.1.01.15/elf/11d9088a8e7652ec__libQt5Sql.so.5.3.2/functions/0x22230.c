// 功能：功能未能确认；可见对 QSqlRecord::QSqlRecord 的调用。
// 名称：record
// 地址：0x22230
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::record(QString const&) const */

QString * QSqlDriver::record(QString *param_1)

{
  QSqlRecord::QSqlRecord((QSqlRecord *)param_1);
  return param_1;
}
