// 功能：构造 QSqlRelationalTableModel 对象。
// 名称：QSqlRelationalTableModel
// 地址：0x28da4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::QSqlRelationalTableModel(QObject*, QSqlDatabase) */

QSqlRelationalTableModel * __thiscall
QSqlRelationalTableModel::QSqlRelationalTableModel
          (QSqlRelationalTableModel *this,undefined4 param_1,QSqlDatabase *param_3)

{
  undefined4 *puVar1;
  QSqlRelationalTableModel *local_30;
  undefined4 *local_2c;
  QSqlDatabase *pQStack_28;

  local_30 = this;
  local_2c = (undefined4 *)param_1;
  pQStack_28 = param_3;
  puVar1 = operator_new(0x1c0);
  FUN_00025d8c();
  *puVar1 = &PTR_FUN_00028888_1_0003c698;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)(puVar1 + 0x5f));
  puVar1[0x60] = 0xffffffff;
  puVar1[0x61] = 0;
  puVar1[0x62] = 1;
  *(undefined1 *)(puVar1 + 99) = 0;
  local_2c = &QArrayData::shared_null;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&local_30);
  QSqlQuery::QSqlQuery((QSqlQuery *)(puVar1 + 100),(QString *)&local_2c,&local_30);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_30);
  FUN_0001f4a6((QString *)&local_2c);
  local_30 = (QSqlRelationalTableModel *)&QArrayData::shared_null;
  local_2c = &QArrayData::shared_null;
  QSqlIndex::QSqlIndex((QSqlIndex *)(puVar1 + 0x65),(QString *)&local_2c,(QString *)&local_30);
  FUN_0001f4a6(&local_30);
  FUN_0001f4a6((QString *)&local_2c);
  puVar1[0x69] = &QArrayData::shared_null;
  puVar1[0x6a] = &QArrayData::shared_null;
  puVar1[0x6b] = &QArrayData::shared_null;
  puVar1[0x6d] = &QArrayData::shared_null;
  puVar1[0x6c] = &QMapDataBase::shared_null;
  *puVar1 = &PTR_FUN_0002a748_1_0003c6b4;
  QSqlRecord::QSqlRecord((QSqlRecord *)(puVar1 + 0x6e));
  puVar1[0x6f] = 0;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&local_2c,param_3);
  QSqlTableModel::QSqlTableModel((QSqlTableModel *)this,puVar1,param_1,(QString *)&local_2c);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_2c);
  *(undefined ***)this = &PTR_metaObject_0003cdcc;
  return this;
}
