// 功能：功能未能确认；可见对 QSqlResult 的调用。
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
