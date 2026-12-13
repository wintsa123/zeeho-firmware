// 功能：QSqlField：设置 名称。
// 名称：setName
// 地址：0x210de
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setName(QString const&) */

void __thiscall QSqlField::setName(QSqlField *this,QString *param_1)

{
  detach(this);
  QString::operator=((QString *)(*(int *)(this + 0x10) + 4),param_1);
  return;
}
