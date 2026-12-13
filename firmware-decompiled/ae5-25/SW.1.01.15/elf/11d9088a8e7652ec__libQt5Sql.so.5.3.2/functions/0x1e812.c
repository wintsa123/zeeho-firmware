// 功能：功能未能确认；可见对 QSqlResult::numericalPrecisionPolicy 的调用。
// 名称：numericalPrecisionPolicy
// 地址：0x1e812
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::numericalPrecisionPolicy() const */

void QSqlQuery::numericalPrecisionPolicy(void)

{
  int *in_r0;

  QSqlResult::numericalPrecisionPolicy(*(QSqlResult **)(*in_r0 + 4));
  return;
}
