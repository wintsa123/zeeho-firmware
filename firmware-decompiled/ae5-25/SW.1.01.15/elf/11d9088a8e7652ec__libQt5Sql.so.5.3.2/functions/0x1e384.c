// 功能：实现 lastError：输出日志或调试信息；调用 QSqlQuery::lastError、QSqlResult::lastError，返回处理结果。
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
