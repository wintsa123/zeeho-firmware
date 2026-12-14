// 功能：实现 connectionName：处理相关业务逻辑；调用 QSqlDatabase::connectionName、FUN_0001f3dc，返回处理结果。
// 名称：connectionName
// 地址：0x1fb82
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::connectionName() const */

void QSqlDatabase::connectionName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x28);
  FUN_0001f3dc();
  return;
}
