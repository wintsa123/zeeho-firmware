// 功能：功能未能确认；可见对 QSqlDatabase::record、QSqlRecord 的调用。
// 名称：FUN_0002644a
// 地址：0x2644a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002644a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QSqlDatabase::record((QSqlDatabase *)&iStack_28,(QString *)(param_1 + 0x17c));
  QSqlRecord::operator=((QSqlRecord *)(param_1 + 0x7c),(QSqlRecord *)&iStack_28);
  QSqlRecord::~QSqlRecord((QSqlRecord *)&iStack_28);
  QSqlDatabase::primaryIndex((QSqlDatabase *)&iStack_28,(QString *)(param_1 + 0x17c));
  QSqlIndex::operator=((QSqlIndex *)(param_1 + 0x194),(QSqlIndex *)&iStack_28);
  QSqlIndex::~QSqlIndex((QSqlIndex *)&iStack_28);
  uVar1 = QSqlRecord::count((QSqlRecord *)(param_1 + 0x7c));
  FUN_00025814(param_1,uVar1);
  return;
}
