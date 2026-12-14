// 功能：实现 userName：处理相关业务逻辑；调用 QSqlDatabase::userName、FUN_0001f3dc，返回处理结果。
// 名称：userName
// 地址：0x1fb28
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::userName() const */

void QSqlDatabase::userName(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x10);
  FUN_0001f3dc();
  return;
}
