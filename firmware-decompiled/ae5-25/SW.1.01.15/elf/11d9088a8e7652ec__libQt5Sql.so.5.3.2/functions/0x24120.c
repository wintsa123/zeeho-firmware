// 功能：功能未能确认；可见对 QSqlError 的调用。
// 名称：FUN_00024120
// 地址：0x24120
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024120(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00024120_1_0003c8a4;
  FUN_000240ae(param_1 + 0x13);
  FUN_00024038(param_1 + 0x12);
  FUN_000240f0(param_1 + 0x11);
  FUN_00024008(param_1 + 0x10);
  FUN_0001f4a6(param_1 + 0xf);
  QSqlError::~QSqlError((QSqlError *)(param_1 + 7));
  FUN_0001f4a6(param_1 + 5);
  FUN_00024106(param_1 + 2);
  return param_1;
}
