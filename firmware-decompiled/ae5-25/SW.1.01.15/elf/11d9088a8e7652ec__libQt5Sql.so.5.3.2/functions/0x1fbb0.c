// 功能：构造 QSqlDatabase 对象。
// 名称：QSqlDatabase
// 地址：0x1fbb0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::QSqlDatabase(QSqlDatabase const&) */

QSqlDatabase * __thiscall QSqlDatabase::QSqlDatabase(QSqlDatabase *this,QSqlDatabase *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_0001f3c2();
  return this;
}
