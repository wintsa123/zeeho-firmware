// 功能：功能未能确认；可见对 QSqlDriver 的调用。
// 名称：FUN_0001f37c
// 地址：0x1f37c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlDriver * FUN_0001f37c(QSqlDriver *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_0003c76c;
  QSqlDriver::~QSqlDriver(param_1);
  return param_1;
}
