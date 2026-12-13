// 功能：功能未能确认；可见对 isValid、QSqlDatabase 的调用。
// 名称：cloneDatabase
// 地址：0x205fa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::cloneDatabase(QSqlDatabase const&, QString const&) */

QSqlDatabase * __thiscall
QSqlDatabase::cloneDatabase(QSqlDatabase *this,QSqlDatabase *param_1,QString *param_2)

{
  int iVar1;
  QSqlDatabase *local_20;
  QSqlDatabase *pQStack_1c;

  local_20 = this;
  pQStack_1c = param_1;
  iVar1 = isValid(param_1);
  if (iVar1 == 0) {
    QSqlDatabase(this);
  }
  else {
    driverName();
    QSqlDatabase((QSqlDatabase *)&local_20,(QString *)&pQStack_1c);
    FUN_0001f4a6((QString *)&pQStack_1c);
    FUN_0001f8f0(local_20,*(undefined4 *)param_1);
    FUN_00020228(&local_20,param_2);
    QSqlDatabase(this,(QSqlDatabase *)&local_20);
    ~QSqlDatabase((QSqlDatabase *)&local_20);
  }
  return this;
}
