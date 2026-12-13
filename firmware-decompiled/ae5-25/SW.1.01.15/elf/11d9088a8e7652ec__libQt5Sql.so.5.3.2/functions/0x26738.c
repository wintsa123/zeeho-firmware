// 功能：构造 QSqlTableModel 对象。
// 名称：QSqlTableModel
// 地址：0x26738
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::QSqlTableModel(QSqlTableModelPrivate&, QObject*, QSqlDatabase) */

QSqlTableModel * __thiscall
QSqlTableModel::QSqlTableModel
          (QSqlTableModel *this,QSqlQueryModelPrivate *param_1,QObject *param_2,
          QSqlDatabase *param_4)

{
  int iVar1;
  int iVar2;
  QSqlTableModel *pQStack_28;
  QSqlQueryModelPrivate *pQStack_24;
  QObject *local_20;
  QSqlDatabase *pQStack_1c;

  pQStack_28 = this;
  pQStack_24 = param_1;
  local_20 = param_2;
  pQStack_1c = param_4;
  QSqlQueryModel::QSqlQueryModel((QSqlQueryModel *)this,param_1,param_2);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_0003ccac;
  iVar1 = QSqlDatabase::isValid(param_4);
  if (iVar1 == 0) {
    FUN_00022d2e(&local_20,QSqlDatabase::defaultConnection);
    FUN_000285e4(&pQStack_24,local_20,pQStack_1c);
    QSqlDatabase::database((QString *)&pQStack_28,SUB41(&pQStack_24,0));
  }
  else {
    QSqlDatabase::QSqlDatabase((QSqlDatabase *)&pQStack_28,param_4);
  }
  QSqlDatabase::operator=((QSqlDatabase *)(iVar2 + 0x17c),(QSqlDatabase *)&pQStack_28);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&pQStack_28);
  if (iVar1 == 0) {
    FUN_0001f4a6(&pQStack_24);
  }
  return this;
}
