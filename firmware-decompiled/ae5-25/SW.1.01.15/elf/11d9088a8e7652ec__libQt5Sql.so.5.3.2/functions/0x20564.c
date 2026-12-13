// 功能：功能未能确认；可见对 setUserName 的调用。
// 名称：open
// 地址：0x20564
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::open(QString const&, QString const&) */

void QSqlDatabase::open(QString *param_1,QString *param_2)

{
  int *piVar1;

  setUserName((QSqlDatabase *)param_1,param_2);
  piVar1 = *(int **)(*(int *)param_1 + 8);
  (**(code **)(*piVar1 + 0x68))(piVar1,*(int *)param_1 + 0xc,param_2);
  return;
}
