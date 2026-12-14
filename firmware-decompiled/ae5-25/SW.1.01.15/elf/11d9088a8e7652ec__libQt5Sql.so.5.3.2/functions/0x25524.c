// 功能：实现 lastError：输出日志或调试信息；调用 QSqlQueryModel::lastError、QSqlError::QSqlError，返回处理结果。
// 名称：lastError
// 地址：0x25524
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::lastError() const */

void QSqlQueryModel::lastError(void)

{
  QSqlError *in_r0;
  int in_r1;

  QSqlError::QSqlError(in_r0,(QSqlError *)(*(int *)(in_r1 + 4) + 0x5c));
  return;
}
