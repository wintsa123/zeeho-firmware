// 功能：实现 databaseName：处理相关业务逻辑；调用 QSqlDatabase::databaseName、FUN_0001f3dc，返回处理结果。
// 名称：databaseName
// 地址：0x1fb16
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::databaseName() const */

void QSqlDatabase::databaseName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0xc);
  FUN_0001f3dc();
  return;
}
