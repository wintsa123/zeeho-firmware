// 功能：实现 value：处理相关业务逻辑；调用 QSqlRecord::value、indexOf，返回处理结果。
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
