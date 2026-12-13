// 功能：功能未能确认；可见对 QSqlRecord 的调用。
// 名称：FUN_00028734
// 地址：0x28734
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00028734(int param_1)

{
  QSqlRecord::~QSqlRecord((QSqlRecord *)(param_1 + 8));
  QSqlRecord::~QSqlRecord((QSqlRecord *)(param_1 + 4));
  return param_1;
}
