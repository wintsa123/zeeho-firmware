// 功能：功能未能确认；函数体调用了 FUN_000234e2。
// 名称：bindValueType
// 地址：0x23548
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::bindValueType(int) const */

void QSqlResult::bindValueType(int param_1)

{
  undefined1 local_14 [8];
  undefined4 local_c;

  local_c = 1;
  FUN_000234e2(*(int *)(param_1 + 4) + 0x40,local_14,&local_c,1,param_1);
  return;
}
