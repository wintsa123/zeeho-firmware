// 功能：实现 orderByClause：处理相关业务逻辑；调用 QSqlRelationalTableModel::orderByClause、FUN_00028ffa、FUN_0002a350、FUN_0002a1c0、QSqlTableModel::orderByClause，使用字符串 "ORDER BY"，并访问全局量 DAT_0002b787，根据条件分支处理。
// 名称：orderByClause
// 地址：0x29172
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::orderByClause() const */

void QSqlRelationalTableModel::orderByClause(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_60;
  QString aQStack_5c [4];
  undefined4 local_58 [2];
  undefined4 auStack_50 [2];
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;

  iVar3 = *(int *)(in_r1 + 4);
  FUN_00028ffa(&local_3c,*(undefined4 *)(iVar3 + 0x1b4),*(undefined4 *)(iVar3 + 0x180));
  local_48 = local_3c;
  local_44 = local_38;
  local_3c = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  local_40 = local_34;
  local_34 = &QArrayData::shared_null;
  FUN_0002a350(&local_3c);
  iVar1 = FUN_0002a1c0(&local_48);
  if (iVar1 == 0) {
    QSqlTableModel::orderByClause();
  }
  else {
    puVar4 = auStack_50;
    FUN_0002a29c(puVar4,*(undefined4 *)(iVar3 + 0x180));
    local_3c = local_40;
    FUN_0001f3dc();
    FUN_00028ed2(&local_60,iVar3,puVar4,&local_3c);
    FUN_0001f4a6(&local_3c);
    FUN_0001f4a6(puVar4);
    if (*(int *)(iVar3 + 0x184) == 0) {
      puVar4 = local_58;
      puVar2 = &DAT_0002b787;
    }
    else {
      puVar2 = &DAT_0002b78b;
    }
    FUN_00022d2e(puVar4,puVar2);
    FUN_000285e4(&local_3c,*puVar4,puVar4[1]);
    FUN_0002864c(aQStack_5c,&local_60,&local_3c);
    FUN_0001f4a6(&local_3c);
    QString::operator=((QString *)&local_60,aQStack_5c);
    FUN_0001f4a6(aQStack_5c);
    if (*(int *)(local_60 + 4) == 0) {
      *in_r0 = local_60;
      FUN_0001f3dc();
    }
    else {
      FUN_00022d2e(&local_3c,"ORDER BY");
      FUN_000285e4(aQStack_5c,local_3c,local_38);
      FUN_0002864c();
      FUN_0001f4a6(aQStack_5c);
    }
    FUN_0001f4a6(&local_60);
  }
  FUN_0002a2e4(&local_48);
  return;
}
