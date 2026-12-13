// 功能：功能未能确认；可见对 QSqlResultPrivate::holderAt 的调用。
// 名称：boundValueName
// 地址：0x23458
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::boundValueName(int) const */

int QSqlResult::boundValueName(int param_1)

{
  QSqlResultPrivate::holderAt(param_1);
  return param_1;
}
