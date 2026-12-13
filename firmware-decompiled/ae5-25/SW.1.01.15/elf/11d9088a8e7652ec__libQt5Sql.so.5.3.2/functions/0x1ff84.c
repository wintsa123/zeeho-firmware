// 功能：QSqlDatabase：判断是否为 DriverAvailable。
// 名称：isDriverAvailable
// 地址：0x1ff84
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::isDriverAvailable(QString const&) */

undefined4 QSqlDatabase::isDriverAvailable(QString *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  QString *pQVar2;
  undefined1 auStack_14 [8];

  pQVar2 = param_1;
  drivers();
  uVar1 = QtPrivate::QStringList_contains(auStack_14,param_1,1,extraout_r3,pQVar2);
  FUN_00020a6c(auStack_14);
  return uVar1;
}
