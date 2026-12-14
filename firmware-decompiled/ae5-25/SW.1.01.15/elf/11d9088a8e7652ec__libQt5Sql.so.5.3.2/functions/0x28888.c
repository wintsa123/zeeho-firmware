// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028870、FUN_0001f4a6、QSqlIndex::~QSqlIndex、QSqlQuery::~QSqlQuery、QSqlDatabase::~QSqlDatabase，操作全局量 PTR_FUN_00028888_1_0003c698，读写参数对象字段，返回处理结果。
// 名称：FUN_00028888
// 地址：0x28888
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028888(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00028888_1_0003c698;
  FUN_00028870(param_1 + 0x6c);
  FUN_0001f4a6(param_1 + 0x6b);
  FUN_0001f4a6(param_1 + 0x6a);
  FUN_0001f4a6(param_1 + 0x69);
  QSqlIndex::~QSqlIndex((QSqlIndex *)(param_1 + 0x65));
  QSqlQuery::~QSqlQuery((QSqlQuery *)(param_1 + 100));
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)(param_1 + 0x5f));
  FUN_000256a0(param_1);
  return param_1;
}
