// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlRecord::~QSqlRecord，读写参数对象字段，返回处理结果。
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
