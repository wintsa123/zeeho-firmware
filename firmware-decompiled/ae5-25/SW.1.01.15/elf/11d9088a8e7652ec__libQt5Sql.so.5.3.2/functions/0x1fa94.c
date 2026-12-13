// 功能：功能未能确认；可见对 QSqlDriver::lastError 的调用。
// 名称：lastError
// 地址：0x1fa94
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::lastError() const */

QSqlDatabase * __thiscall QSqlDatabase::lastError(QSqlDatabase *this)

{
  QSqlDriver::lastError();
  return this;
}
