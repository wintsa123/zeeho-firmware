// 功能：功能未能确认；可见对 QSqlResult::isForwardOnly 的调用。
// 名称：init
// 地址：0x24fba
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::init(int) */

void QSqlCachedResult::init(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  QSqlResult::isForwardOnly((QSqlResult *)param_1);
  FUN_00024f90(uVar1);
  return;
}
