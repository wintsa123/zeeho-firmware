// 功能：功能未能确认；函数体调用了 FUN_0001f3dc。
// 名称：executedQuery
// 地址：0x2341e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::executedQuery() const */

void QSqlResult::executedQuery(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x3c);
  FUN_0001f3dc();
  return;
}
