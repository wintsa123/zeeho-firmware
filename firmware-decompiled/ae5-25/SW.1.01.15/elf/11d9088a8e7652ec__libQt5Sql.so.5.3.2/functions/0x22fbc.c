// 功能：QSqlError：设置 DriverText。
// 名称：setDriverText
// 地址：0x22fbc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::setDriverText(QString const&) */

void __thiscall QSqlError::setDriverText(QSqlError *this,QString *param_1)

{
  QString::operator=(*(QString **)(this + 8),param_1);
  return;
}
