// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlRecord::QSqlRecord、QSqlRecord::count、QSqlRecord::setValue，包含循环遍历，读写参数对象字段，返回处理结果。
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
