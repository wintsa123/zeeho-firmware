// 功能：QSqlRecord：设置 值。
// 名称：setValue
// 地址：0x21a14
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::setValue(QString const&, QVariant const&) */

void QSqlRecord::setValue(QString *param_1,QVariant *param_2)

{
  QVariant *pQVar1;

  pQVar1 = (QVariant *)indexOf(param_1);
  setValue((int)param_1,pQVar1);
  return;
}
