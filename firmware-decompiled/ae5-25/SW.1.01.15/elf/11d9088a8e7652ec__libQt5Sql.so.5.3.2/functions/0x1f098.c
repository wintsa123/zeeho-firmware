// 功能：构造 QSqlQuery 对象。
// 名称：QSqlQuery
// 地址：0x1f098
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::QSqlQuery(QString const&, QSqlDatabase) */

QSqlQuery * __thiscall
QSqlQuery::QSqlQuery(QSqlQuery *this,undefined4 param_1,QSqlDatabase *param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  QSqlQuery *pQVar2;
  undefined4 uStack_14;

  pQVar2 = this;
  uStack_14 = param_1;
  uVar1 = FUN_0001ed16();
  *(undefined4 *)this = uVar1;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&uStack_14,param_3);
  FUN_0001efe8(this,param_1,(QSqlDatabase *)&uStack_14,extraout_r3,pQVar2);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&uStack_14);
  return this;
}
