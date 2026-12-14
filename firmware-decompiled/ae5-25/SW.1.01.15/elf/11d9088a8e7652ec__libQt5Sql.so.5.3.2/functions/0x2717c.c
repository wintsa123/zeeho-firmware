// 功能：实现 selectStatement：查询、读取或获取所需数据；调用 QSqlTableModel::selectStatement、FUN_00022d2e、FUN_000285e4、QSqlError::QSqlError、QSqlError::~QSqlError，使用字符串 "No table name given"，根据条件分支处理，读写参数对象字段。
// 名称：selectStatement
// 地址：0x2717c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::selectStatement() const */

void QSqlTableModel::selectStatement(void)

{
  int *in_r0;
  undefined4 **ppuVar1;
  int iVar2;
  int *piVar3;
  int *in_r1;
  int iVar4;
  int iVar5;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48 [2];
  undefined4 **local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  iVar5 = in_r1[1];
  if (*(int *)(*(int *)(iVar5 + 0x1a4) + 4) == 0) {
    FUN_00022d2e(&local_40,"No table name given");
    FUN_000285e4(&local_4c,local_40,local_3c);
    local_50 = &QArrayData::shared_null;
    local_48[0] = &QArrayData::shared_null;
    QSqlError::QSqlError((QSqlError *)&local_38,&local_4c,&local_50,2,local_48);
    QSqlError::operator=((QSqlError *)(iVar5 + 0x5c),(QSqlError *)&local_38);
    QSqlError::~QSqlError((QSqlError *)&local_38);
    FUN_0001f4a6(local_48);
    FUN_0001f4a6(&local_50);
    ppuVar1 = &local_4c;
  }
  else {
    iVar2 = QSqlRecord::isEmpty((QSqlRecord *)(iVar5 + 0x7c));
    iVar4 = iVar5 + 0x1a4;
    if (iVar2 == 0) {
      piVar3 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar5 + 0x17c));
      (**(code **)(*piVar3 + 0x54))(&local_58,piVar3,1,iVar4,(QSqlRecord *)(iVar5 + 0x7c),0);
      if (*(int *)(local_58 + 4) == 0) {
        FUN_00022d2e(local_48,"Unable to select fields from table ");
        local_40 = local_48;
        local_3c = iVar4;
        FUN_000287d8(&local_50,&local_40);
        local_54 = &QArrayData::shared_null;
        local_4c = &QArrayData::shared_null;
        QSqlError::QSqlError((QSqlError *)&local_38,&local_50,&local_54,2,&local_4c);
        QSqlError::operator=((QSqlError *)(iVar5 + 0x5c),(QSqlError *)&local_38);
        QSqlError::~QSqlError((QSqlError *)&local_38);
        FUN_0001f4a6(&local_4c);
        FUN_0001f4a6(&local_54);
        FUN_0001f4a6(&local_50);
        *in_r0 = local_58;
        FUN_0001f3dc();
      }
      else {
        if ((*(undefined4 **)(iVar5 + 0x1a8))[1] == 0) {
          local_4c = *(undefined4 **)(iVar5 + 0x1a8);
          FUN_0001f3dc();
        }
        else {
          FUN_00022d2e(&local_38,"WHERE");
          FUN_000285e4(&local_40,local_38,uStack_34);
          FUN_0002864c(&local_4c,&local_40,iVar5 + 0x1a8);
          FUN_0001f4a6(&local_40);
        }
        FUN_0002864c(local_48,&local_58,&local_4c);
        (**(code **)(*in_r1 + 0xec))(&local_40);
        FUN_0002864c();
        FUN_0001f4a6(&local_40);
        FUN_0001f4a6(local_48);
        FUN_0001f4a6(&local_4c);
      }
      FUN_0001f4a6(&local_58);
      return;
    }
    FUN_00022d2e(local_48,"Unable to find table ");
    ppuVar1 = &local_50;
    local_40 = local_48;
    local_3c = iVar4;
    FUN_000287d8(ppuVar1,&local_40);
    local_54 = &QArrayData::shared_null;
    local_4c = &QArrayData::shared_null;
    QSqlError::QSqlError((QSqlError *)&local_38,ppuVar1,&local_54,2,&local_4c);
    QSqlError::operator=((QSqlError *)(iVar5 + 0x5c),(QSqlError *)&local_38);
    QSqlError::~QSqlError((QSqlError *)&local_38);
    FUN_0001f4a6(&local_4c);
    FUN_0001f4a6(&local_54);
  }
  FUN_0001f4a6(ppuVar1);
  *in_r0 = (int)&QArrayData::shared_null;
  return;
}
