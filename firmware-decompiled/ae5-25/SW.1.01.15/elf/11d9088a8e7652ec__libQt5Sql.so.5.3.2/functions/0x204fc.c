// 功能：QSqlDatabase：添加 Database。
// 名称：addDatabase
// 地址：0x204fc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::addDatabase(QString const&, QString const&) */

QSqlDatabase * __thiscall
QSqlDatabase::addDatabase(QSqlDatabase *this,QString *param_1,QString *param_2)

{
  QSqlDatabase(this,param_1);
  FUN_00020228(this,param_2);
  return this;
}
