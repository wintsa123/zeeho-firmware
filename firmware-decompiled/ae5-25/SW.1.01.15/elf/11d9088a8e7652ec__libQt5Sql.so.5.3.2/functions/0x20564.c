// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QSqlDatabase::open、setUserName，读写参数对象字段，返回处理结果。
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
