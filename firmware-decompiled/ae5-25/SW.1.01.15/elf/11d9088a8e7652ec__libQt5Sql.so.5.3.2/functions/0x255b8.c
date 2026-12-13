// 功能：功能未能确认；可见对 QSqlRecord::QSqlRecord 的调用。
// 名称：record
// 地址：0x255b8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::record() const */

void QSqlQueryModel::record(void)

{
  QSqlRecord *in_r0;
  int in_r1;

  QSqlRecord::QSqlRecord(in_r0,(QSqlRecord *)(*(int *)(in_r1 + 4) + 0x7c));
  return;
}
