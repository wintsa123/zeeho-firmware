// 功能：功能未能确认；可见对 QSqlResult::lastError 的调用。
// 名称：lastError
// 地址：0x1e384
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::lastError() const */

QSqlQuery * __thiscall QSqlQuery::lastError(QSqlQuery *this)

{
  QSqlResult::lastError();
  return this;
}
