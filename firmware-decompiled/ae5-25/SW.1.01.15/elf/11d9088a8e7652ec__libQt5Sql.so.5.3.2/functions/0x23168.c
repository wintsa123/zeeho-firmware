// 功能：功能未能确认；可见调用方 QSqlError::QSqlError。
// 名称：FUN_00023168
// 地址：0x23168
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00023168(QString *param_1,QString *param_2)

{
  QString::operator=(param_1,param_2);
  QString::operator=(param_1 + 4,param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  QString::operator=(param_1 + 0xc,param_2 + 0xc);
  return param_1;
}
