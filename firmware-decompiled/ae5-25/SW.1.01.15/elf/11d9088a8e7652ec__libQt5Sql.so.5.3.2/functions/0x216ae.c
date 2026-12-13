// 功能：功能未能确认；可见对 indexOf、value 的调用。
// 名称：value
// 地址：0x216ae
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::value(QString const&) const */

QSqlRecord * __thiscall QSqlRecord::value(QSqlRecord *this,QString *param_1)

{
  indexOf(param_1);
  value(this,(int)param_1);
  return this;
}
