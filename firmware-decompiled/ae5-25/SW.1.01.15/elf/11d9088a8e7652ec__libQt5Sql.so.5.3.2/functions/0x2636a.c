// 功能：功能未能确认；可见对 QSqlRecord::QSqlRecord、QSqlRecord::count 的调用。
// 名称：FUN_0002636a
// 地址：0x2636a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QSqlRecord * FUN_0002636a(QSqlRecord *param_1,int param_2,int *param_3)

{
  int iVar1;
  QVariant *pQVar2;

  QSqlRecord::QSqlRecord(param_1,(QSqlRecord *)(param_2 + 0x7c));
  for (pQVar2 = (QVariant *)0x0;
      (iVar1 = QSqlRecord::count(param_1), (int)pQVar2 < iVar1 &&
      ((int)pQVar2 < *(int *)(*param_3 + 4))); pQVar2 = pQVar2 + 1) {
    QSqlRecord::setValue((int)param_1,pQVar2);
  }
  return param_1;
}
