// 功能：构造 QSqlQuery 对象。
// 名称：QSqlQuery
// 地址：0x1f0c6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::QSqlQuery(QSqlDatabase) */

QSqlQuery * __thiscall QSqlQuery::QSqlQuery(QSqlQuery *this,QSqlDatabase *param_2)

{
  undefined4 uVar1;
  QSqlQuery *local_18;
  QSqlDatabase *pQStack_14;

  local_18 = this;
  pQStack_14 = param_2;
  uVar1 = FUN_0001ed16();
  *(undefined4 *)this = uVar1;
  local_18 = (QSqlQuery *)&QArrayData::shared_null;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&pQStack_14,param_2);
  FUN_0001efe8(this,&local_18,(QSqlDatabase *)&pQStack_14);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&pQStack_14);
  FUN_0001f4a6(&local_18);
  return this;
}
