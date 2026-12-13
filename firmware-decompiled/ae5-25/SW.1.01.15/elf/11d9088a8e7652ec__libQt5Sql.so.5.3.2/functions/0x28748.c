// 功能：功能未能确认；可见对 QSqlRecord::QSqlRecord 的调用。
// 名称：FUN_00028748
// 地址：0x28748
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028748(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 1),(QSqlRecord *)(param_2 + 1));
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 2),(QSqlRecord *)(param_2 + 2));
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  return param_1;
}
