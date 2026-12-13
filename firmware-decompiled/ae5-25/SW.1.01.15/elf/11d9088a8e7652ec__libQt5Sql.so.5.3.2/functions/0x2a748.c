// 功能：功能未能确认；可见对 QSqlRecord 的调用。
// 名称：FUN_0002a748
// 地址：0x2a748
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a748(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0002a748_1_0003c6b4;
  QSqlRecord::~QSqlRecord((QSqlRecord *)(param_1 + 0x6e));
  FUN_0002a364(param_1 + 0x6d);
  FUN_00028888(param_1);
  return param_1;
}
