// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlDatabase::~QSqlDatabase、FUN_0001f4a6，读写参数对象字段。
// 名称：FUN_00020de0
// 地址：0x20de0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020de0(int param_1)

{
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)(param_1 + 0xc));
  FUN_0001f4a6(param_1 + 8);
  return;
}
