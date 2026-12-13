// 功能：功能未能确认；可见对 detach 的调用。
// 名称：clear
// 地址：0x218b6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::clear() */

void QSqlRecord::clear(void)

{
  QSqlRecord *in_r0;
  undefined4 local_18;
  undefined1 auStack_14 [8];

  detach(in_r0);
  local_18 = **(undefined4 **)in_r0;
  **(undefined4 **)in_r0 = &QArrayData::shared_null;
  FUN_00021cb6(auStack_14);
  FUN_00021c94(auStack_14);
  FUN_00021c94(&local_18);
  return;
}
