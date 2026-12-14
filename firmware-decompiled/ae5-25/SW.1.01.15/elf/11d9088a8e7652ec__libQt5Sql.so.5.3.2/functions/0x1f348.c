// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSqlResult::~QSqlResult，操作全局量 PTR_FUN_0001f348_1_0003c6e8，返回处理结果。
// 名称：FUN_0001f348
// 地址：0x1f348
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlResult * FUN_0001f348(QSqlResult *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001f348_1_0003c6e8;
  QSqlResult::~QSqlResult(param_1);
  return param_1;
}
