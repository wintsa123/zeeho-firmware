// 功能：功能未能确认；可见对 QSqlError::QSqlError 的调用。
// 名称：lastError
// 地址：0x221d4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::lastError() const */

void QSqlDriver::lastError(void)

{
  QSqlError *in_r0;
  int in_r1;

  QSqlError::QSqlError(in_r0,(QSqlError *)(*(int *)(in_r1 + 4) + 0x48));
  return;
}
