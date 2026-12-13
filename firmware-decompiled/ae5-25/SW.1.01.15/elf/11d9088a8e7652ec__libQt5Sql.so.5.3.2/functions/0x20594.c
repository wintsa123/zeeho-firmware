// 功能：QSqlDatabase：设置 Password。
// 名称：setPassword
// 地址：0x20594
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setPassword(QString const&) */

void __thiscall QSqlDatabase::setPassword(QSqlDatabase *this,QString *param_1)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0x14),param_1);
  return;
}
