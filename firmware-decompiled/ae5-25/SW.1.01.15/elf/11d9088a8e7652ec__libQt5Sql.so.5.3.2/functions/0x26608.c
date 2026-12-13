// 功能：构造 QSqlTableModel 对象。
// 名称：QSqlTableModel
// 地址：0x26608
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::QSqlTableModel(QObject*, QSqlDatabase) */

QSqlTableModel * __thiscall
QSqlTableModel::QSqlTableModel(QSqlTableModel *this,QObject *param_1,QSqlDatabase *param_3)

{
  QSqlQueryModelPrivate *pQVar1;
  int iVar2;
  int iVar3;
  QSqlDatabase aQStack_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 uStack_2c;

  pQVar1 = operator_new(0x1b8);
  FUN_00025d8c();
  *(undefined ***)pQVar1 = &PTR_FUN_00028888_1_0003c698;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)(pQVar1 + 0x17c));
  *(undefined4 *)(pQVar1 + 0x180) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x184) = 0;
  pQVar1[0x18c] = (QSqlQueryModelPrivate)0x0;
  *(undefined4 *)(pQVar1 + 0x188) = 1;
  local_30 = &QArrayData::shared_null;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&local_34);
  QSqlQuery::QSqlQuery((QSqlQuery *)(pQVar1 + 400),(QString *)&local_30,(QSqlDatabase *)&local_34);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_34);
  FUN_0001f4a6((QString *)&local_30);
  local_34 = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  QSqlIndex::QSqlIndex((QSqlIndex *)(pQVar1 + 0x194),(QString *)&local_30,(QString *)&local_34);
  FUN_0001f4a6((QSqlDatabase *)&local_34);
  FUN_0001f4a6((QString *)&local_30);
  *(undefined4 **)(pQVar1 + 0x1a4) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x1a8) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x1ac) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x1b0) = &QMapDataBase::shared_null;
  QSqlQueryModel::QSqlQueryModel((QSqlQueryModel *)this,pQVar1,param_1);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_0003ccac;
  iVar2 = QSqlDatabase::isValid(param_3);
  if (iVar2 == 0) {
    FUN_00022d2e((QString *)&local_30,QSqlDatabase::defaultConnection);
    FUN_000285e4((QSqlDatabase *)&local_34,local_30,uStack_2c);
    QSqlDatabase::database((QString *)aQStack_38,SUB41((QSqlDatabase *)&local_34,0));
  }
  else {
    QSqlDatabase::QSqlDatabase(aQStack_38,param_3);
  }
  QSqlDatabase::operator=((QSqlDatabase *)(iVar3 + 0x17c),aQStack_38);
  QSqlDatabase::~QSqlDatabase(aQStack_38);
  if (iVar2 == 0) {
    FUN_0001f4a6((QSqlDatabase *)&local_34);
  }
  return this;
}
