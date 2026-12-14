// 功能：实现 isOpenError：输出日志或调试信息；调用 QSqlDatabase::isOpenError、QSqlDriver::isOpenError，返回处理结果。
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
