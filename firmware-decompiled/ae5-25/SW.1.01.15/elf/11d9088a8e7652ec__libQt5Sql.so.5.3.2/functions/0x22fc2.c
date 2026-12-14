// 功能：实现 databaseText：处理相关业务逻辑；调用 QSqlError::databaseText、FUN_0001f3dc，返回处理结果。
// 名称：databaseText
// 地址：0x22fc2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::databaseText() const */

void QSqlError::databaseText(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 8) + 4);
  FUN_0001f3dc();
  return;
}
