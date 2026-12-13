// 功能：功能未能确认；可见对 driver、QSqlQuery 的调用。
// 名称：clear
// 地址：0x1f10c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::clear() */

void QSqlQuery::clear(void)

{
  QSqlQuery *in_r0;
  int *piVar1;
  QSqlResult *pQVar2;
  QSqlQuery aQStack_14 [8];

  piVar1 = (int *)driver(in_r0);
  pQVar2 = (QSqlResult *)(**(code **)(*piVar1 + 100))();
  QSqlQuery(aQStack_14,pQVar2);
  operator=(in_r0,aQStack_14);
  ~QSqlQuery(aQStack_14);
  return;
}
