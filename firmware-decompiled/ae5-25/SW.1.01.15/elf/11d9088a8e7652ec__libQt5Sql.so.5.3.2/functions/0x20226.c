// 功能：QSqlDatabase：移除 Database。
// 名称：removeDatabase
// 地址：0x20226
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::removeDatabase(QString const&) */

void __thiscall QSqlDatabase::removeDatabase(QSqlDatabase *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  QSqlDatabase *pQStack_18;
  QString *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  iVar1 = FUN_0001f770();
  pQStack_18 = (QSqlDatabase *)(iVar1 + 4);
  FUN_0001f738(&pQStack_18);
  iVar2 = FUN_00020b8c(iVar1,this);
  if (iVar2 != 0) {
    FUN_00020df6((QSqlDatabase *)&pQStack_14,iVar1,this);
    FUN_00020144((QSqlDatabase *)&pQStack_14,this,1);
    ~QSqlDatabase((QSqlDatabase *)&pQStack_14);
  }
  FUN_0001f722(&pQStack_18);
  return;
}
