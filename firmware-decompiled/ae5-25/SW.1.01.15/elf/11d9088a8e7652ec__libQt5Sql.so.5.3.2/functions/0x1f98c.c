// 功能：实现 exec：处理相关业务逻辑；调用 QSqlDatabase::exec、QSqlQuery::QSqlQuery、QSqlQuery::exec、QSqlQuery::lastError、QSqlError::~QSqlError，根据条件分支处理，返回处理结果。
// 名称：exec
// 地址：0x1f98c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::exec(QString const&) const */

QString * QSqlDatabase::exec(QString *param_1)

{
  QSqlResult *pQVar1;
  int *in_r1;
  QString *in_r2;
  int *piVar2;
  code *pcVar3;
  QSqlQuery aQStack_28 [20];

  pQVar1 = (QSqlResult *)(**(code **)(**(int **)(*in_r1 + 8) + 100))();
  QSqlQuery::QSqlQuery((QSqlQuery *)param_1,pQVar1);
  if (*(int *)(*(int *)in_r2 + 4) != 0) {
    QSqlQuery::exec((QSqlQuery *)param_1,in_r2);
    piVar2 = *(int **)(*in_r1 + 8);
    pcVar3 = *(code **)(*piVar2 + 0x8c);
    QSqlQuery::lastError(aQStack_28);
    (*pcVar3)(piVar2,aQStack_28);
    QSqlError::~QSqlError((QSqlError *)aQStack_28);
  }
  return param_1;
}
