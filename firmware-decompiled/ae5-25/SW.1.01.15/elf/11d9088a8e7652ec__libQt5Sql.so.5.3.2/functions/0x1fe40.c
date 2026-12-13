// 功能：QSqlDatabase：注册 SqlDriver。
// 名称：registerSqlDriver
// 地址：0x1fe40
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::registerSqlDriver(QString const&, QSqlDriverCreatorBase*) */

void __thiscall
QSqlDatabase::registerSqlDriver(QSqlDatabase *this,QString *param_1,QSqlDriverCreatorBase *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  QString *local_24;
  QSqlDriverCreatorBase *pQStack_20;

  local_24 = param_1;
  pQStack_20 = param_2;
  piVar1 = (int *)FUN_0001f870();
  if (*(int *)(*piVar1 + 0xc) != 0) {
    FUN_00020bf4();
    piVar2 = (int *)FUN_00020c66(piVar1,this,0);
    piVar5 = (int *)*piVar2;
    if (piVar5 != (int *)*piVar1) {
      piVar6 = (int *)piVar5[3];
      iVar7 = *piVar5;
      FUN_0001f4a6(piVar5 + 2);
      QHashData::freeNode((void *)*piVar1);
      *piVar2 = iVar7;
      iVar7 = *piVar1;
      iVar4 = *(int *)(iVar7 + 0xc) + -1;
      *(int *)(iVar7 + 0xc) = iVar4;
      if (iVar4 <= *(int *)(iVar7 + 0x18) >> 3) {
        FUN_0001f756();
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))(piVar6);
      }
    }
  }
  if (local_24 != (QString *)0x0) {
    uVar3 = FUN_0001f870();
    FUN_00020cc0(uVar3,this,&local_24);
  }
  return;
}
