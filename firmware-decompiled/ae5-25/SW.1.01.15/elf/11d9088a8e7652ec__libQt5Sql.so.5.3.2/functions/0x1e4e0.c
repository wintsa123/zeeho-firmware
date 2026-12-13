// 功能：功能未能确认；可见对 QSqlResult::isForwardOnly 的调用。
// 名称：isForwardOnly
// 地址：0x1e4e0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::isForwardOnly() const */

void QSqlQuery::isForwardOnly(void)

{
  int *in_r0;

  QSqlResult::isForwardOnly(*(QSqlResult **)(*in_r0 + 4));
  return;
}
