// 功能：实现 insertRowIntoTable：设置、写入或发送数据；调用 QSqlTableModel::insertRowIntoTable、QSqlRecord::QSqlRecord、beforeInsert、QSqlDatabase::driver、FUN_00022d2e，使用字符串 "No Fields to update"，根据条件分支处理，读写参数对象字段。
// 名称：insertRowIntoTable
// 地址：0x268dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::insertRowIntoTable(QSqlRecord const&) */

undefined4 __thiscall QSqlTableModel::insertRowIntoTable(QSqlTableModel *this,QSqlRecord *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QSqlRecord aQStack_54 [4];
  int local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  QSqlError aQStack_38 [20];

  iVar3 = *(int *)(this + 4);
  QSqlRecord::QSqlRecord(aQStack_54,param_1);
  beforeInsert(this,aQStack_54);
  piVar1 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar3 + 0x17c));
  uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,4);
  piVar1 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar3 + 0x17c));
  (**(code **)(*piVar1 + 0x54))(&local_50,piVar1,3,iVar3 + 0x1a4,aQStack_54,uVar2);
  if (*(int *)(local_50 + 4) == 0) {
    FUN_00022d2e(&local_40,"No Fields to update");
    FUN_000285e4(auStack_48,local_40,uStack_3c);
    local_4c = &QArrayData::shared_null;
    local_44 = &QArrayData::shared_null;
    QSqlError::QSqlError(aQStack_38,auStack_48,&local_4c,2,&local_44);
    QSqlError::operator=((QSqlError *)(iVar3 + 0x5c),aQStack_38);
    QSqlError::~QSqlError(aQStack_38);
    FUN_0001f4a6(&local_44);
    FUN_0001f4a6(&local_4c);
    FUN_0001f4a6(auStack_48);
    uVar2 = 0;
  }
  else {
    QSqlRecord::QSqlRecord((QSqlRecord *)aQStack_38);
    uVar2 = FUN_000264a4(iVar3,&local_50,uVar2,aQStack_54,aQStack_38);
    QSqlRecord::~QSqlRecord((QSqlRecord *)aQStack_38);
  }
  FUN_0001f4a6(&local_50);
  QSqlRecord::~QSqlRecord(aQStack_54);
  return uVar2;
}
