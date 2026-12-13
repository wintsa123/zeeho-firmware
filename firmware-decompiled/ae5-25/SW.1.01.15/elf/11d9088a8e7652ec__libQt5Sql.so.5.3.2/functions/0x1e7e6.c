// 功能：功能未能确认；可见对 QSqlResult::executedQuery 的调用。
// 名称：executedQuery
// 地址：0x1e7e6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::executedQuery() const */

QSqlQuery * __thiscall QSqlQuery::executedQuery(QSqlQuery *this)

{
  QSqlResult::executedQuery();
  return this;
}
