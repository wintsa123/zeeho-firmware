// 功能：功能未能确认；可见对 QSqlResult::boundValue 的调用。
// 名称：boundValue
// 地址：0x1e7d6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::boundValue(int) const */

int QSqlQuery::boundValue(int param_1)

{
  QSqlResult::boundValue(param_1);
  return param_1;
}
