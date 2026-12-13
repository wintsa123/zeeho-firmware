// 功能：QSqlDatabase：设置 DatabaseName。
// 名称：setDatabaseName
// 地址：0x2052c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setDatabaseName(QString const&) */

void __thiscall QSqlDatabase::setDatabaseName(QSqlDatabase *this,QString *param_1)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0xc),param_1);
  return;
}
