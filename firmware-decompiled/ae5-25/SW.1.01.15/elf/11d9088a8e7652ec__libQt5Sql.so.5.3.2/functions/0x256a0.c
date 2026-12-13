// 功能：功能未能确认；可见对 QSqlRecord、QSqlError 的调用。
// 名称：FUN_000256a0
// 地址：0x256a0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000256a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000256a0_1_0003c688;
  if ((undefined4 *)param_1[0x24] != param_1 + 0x26) {
    free((undefined4 *)param_1[0x24]);
  }
  FUN_00025ef8(param_1 + 0x21);
  QSqlRecord::~QSqlRecord((QSqlRecord *)(param_1 + 0x1f));
  QSqlError::~QSqlError((QSqlError *)(param_1 + 0x17));
  QSqlQuery::~QSqlQuery((QSqlQuery *)(param_1 + 0x16));
  FUN_00025f54(param_1);
  return param_1;
}
