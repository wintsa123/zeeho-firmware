// 功能：功能未能确认；可见对 QSqlDriver::isOpenError 的调用。
// 名称：isOpenError
// 地址：0x1fa1a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::isOpenError() const */

void QSqlDatabase::isOpenError(void)

{
  int *in_r0;

  QSqlDriver::isOpenError(*(QSqlDriver **)(*in_r0 + 8));
  return;
}
