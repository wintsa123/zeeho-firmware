// 功能：实现 connectOptions：初始化、分配或创建对象并建立所需关联；调用 QSqlDatabase::connectOptions、FUN_0001f3dc，返回处理结果。
// 名称：connectOptions
// 地址：0x1fb70
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::connectOptions() const */

void QSqlDatabase::connectOptions(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x24);
  FUN_0001f3dc();
  return;
}
