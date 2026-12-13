// 功能：QSqlField：设置 DefaultValue。
// 名称：setDefaultValue
// 地址：0x2109c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setDefaultValue(QVariant const&) */

void __thiscall QSqlField::setDefaultValue(QSqlField *this,QVariant *param_1)

{
  detach(this);
  QVariant::operator=((QVariant *)(*(int *)(this + 0x10) + 0x20),param_1);
  return;
}
