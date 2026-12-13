// 功能：构造 QSqlQuery 对象。
// 名称：QSqlQuery
// 地址：0x1e834
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::QSqlQuery(QSqlQuery const&) */

QSqlQuery * __thiscall QSqlQuery::QSqlQuery(QSqlQuery *this,QSqlQuery *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_0001f3c2();
  return this;
}
