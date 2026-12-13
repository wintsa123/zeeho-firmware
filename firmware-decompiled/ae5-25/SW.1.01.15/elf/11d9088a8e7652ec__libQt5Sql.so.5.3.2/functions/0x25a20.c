// 功能：QSqlQueryModel：设置 Query。
// 名称：setQuery
// 地址：0x25a20
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::setQuery(QString const&, QSqlDatabase const&) */

void __thiscall
QSqlQueryModel::setQuery(QSqlQueryModel *this,QString *param_1,QSqlDatabase *param_2)

{
  QSqlQueryModel *pQStack_18;
  QString *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&pQStack_18,param_2);
  QSqlQuery::QSqlQuery((QSqlQuery *)&pQStack_14,param_1,(QSqlDatabase *)&pQStack_18);
  setQuery(this,(QSqlQuery *)&pQStack_14);
  QSqlQuery::~QSqlQuery((QSqlQuery *)&pQStack_14);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&pQStack_18);
  return;
}
