// 功能：功能未能确认；可见调用方 QSqlTableModel::removeRows。
// 名称：FUN_0002876e
// 地址：0x2876e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002876e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  QSqlRecord::operator=((QSqlRecord *)(param_1 + 1),(QSqlRecord *)(param_2 + 1));
  QSqlRecord::operator=((QSqlRecord *)(param_1 + 2),(QSqlRecord *)(param_2 + 2));
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
  return param_1;
}
