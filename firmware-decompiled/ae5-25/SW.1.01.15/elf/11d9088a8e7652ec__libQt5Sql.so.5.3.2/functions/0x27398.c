// 功能：功能未能确认；可见对 QString::clear、QSqlQuery::clear 的调用。
// 名称：FUN_00027398
// 地址：0x27398
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00027398(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0x180) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x184) = 0;
  local_14 = param_2;
  uStack_10 = param_3;
  QString::clear();
  QSqlQuery::clear();
  local_14 = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 **)(param_1 + 0x1b0) = &QMapDataBase::shared_null;
  FUN_00028870(&local_14);
  QSqlRecord::clear();
  QSqlRecord::clear();
  QString::clear();
  return;
}
