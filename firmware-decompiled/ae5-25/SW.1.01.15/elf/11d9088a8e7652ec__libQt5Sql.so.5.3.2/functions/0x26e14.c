// 功能：QSqlTableModel：删除 RowFromTable。
// 名称：deleteRowFromTable
// 地址：0x26e14
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::deleteRowFromTable(int) */

undefined4 __thiscall QSqlTableModel::deleteRowFromTable(QSqlTableModel *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  QSqlDatabase *this_00;
  int iVar3;
  code *pcVar4;
  QSqlRecord aQStack_58 [4];
  int local_54;
  int local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  QSqlRecord aQStack_38 [20];

  iVar3 = *(int *)(this + 4);
  beforeDelete(this,param_1);
  this_00 = (QSqlDatabase *)(iVar3 + 0x17c);
  primaryValues((int)aQStack_58);
  piVar1 = (int *)QSqlDatabase::driver(this_00);
  uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,4);
  piVar1 = (int *)QSqlDatabase::driver(this_00);
  pcVar4 = *(code **)(*piVar1 + 0x54);
  QSqlRecord::QSqlRecord(aQStack_38);
  (*pcVar4)(&local_54,piVar1,4,iVar3 + 0x1a4,aQStack_38,uVar2);
  QSqlRecord::~QSqlRecord(aQStack_38);
  piVar1 = (int *)QSqlDatabase::driver(this_00);
  (**(code **)(*piVar1 + 0x54))(&local_50,piVar1,0,iVar3 + 0x1a4,aQStack_58,uVar2);
  if ((*(int *)(local_54 + 4) == 0) || (*(int *)(local_50 + 4) == 0)) {
    FUN_00022d2e(&local_40,"Unable to delete row");
    FUN_000285e4(auStack_48,local_40,uStack_3c);
    local_4c = &QArrayData::shared_null;
    local_44 = local_4c;
    QSqlError::QSqlError((QSqlError *)aQStack_38,auStack_48,&local_4c,2,&local_44);
    QSqlError::operator=((QSqlError *)(iVar3 + 0x5c),(QSqlError *)aQStack_38);
    QSqlError::~QSqlError((QSqlError *)aQStack_38);
    FUN_0001f4a6(&local_44);
    FUN_0001f4a6(&local_4c);
    FUN_0001f4a6(auStack_48);
    uVar2 = 0;
  }
  else {
    FUN_0002864c(&local_40,&local_54,&local_50);
    QSqlRecord::QSqlRecord(aQStack_38);
    uVar2 = FUN_000264a4(iVar3,&local_40,uVar2,aQStack_38,aQStack_58);
    QSqlRecord::~QSqlRecord(aQStack_38);
    FUN_0001f4a6(&local_40);
  }
  FUN_0001f4a6(&local_50);
  FUN_0001f4a6(&local_54);
  QSqlRecord::~QSqlRecord(aQStack_58);
  return uVar2;
}
