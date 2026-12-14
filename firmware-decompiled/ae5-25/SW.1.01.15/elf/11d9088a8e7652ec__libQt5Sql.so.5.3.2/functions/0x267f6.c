// 功能：实现 tableName：处理相关业务逻辑；调用 QSqlTableModel::tableName、FUN_0001f3dc，返回处理结果。
// 名称：tableName
// 地址：0x267f6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::tableName() const */

void QSqlTableModel::tableName(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x1a4);
  FUN_0001f3dc();
  return;
}
