// 功能：实现 orderByClause：处理相关业务逻辑；调用 QSqlTableModel::orderByClause、QSqlRecord::field、QSqlField::isValid、QSqlDatabase::driver、QSqlField::name，使用字符串 "ORDER BY"，并访问全局量 DAT_0002b787，根据条件分支处理。
// 名称：orderByClause
// 地址：0x26a3a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::orderByClause() const */

void QSqlTableModel::orderByClause(void)

{
  int *in_r0;
  int iVar1;
  int *piVar2;
  int in_r1;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int local_58;
  QString aQStack_54 [4];
  undefined4 local_50 [2];
  undefined4 auStack_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  QSqlRecord aQStack_38 [24];

  iVar4 = *(int *)(in_r1 + 4);
  QSqlRecord::field(aQStack_38,iVar4 + 0x7c);
  iVar1 = QSqlField::isValid((QSqlField *)aQStack_38);
  if (iVar1 == 0) {
    *in_r0 = (int)&QArrayData::shared_null;
  }
  else {
    piVar2 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar4 + 0x17c));
    pcVar6 = *(code **)(*piVar2 + 0x50);
    QSqlField::name();
    (*pcVar6)(&local_58,piVar2,&local_40,0);
    FUN_0001f4a6(&local_40);
    iVar1 = QString::insert(&local_58,0,0x2e);
    QString::insert(iVar1,(QChar *)0x0,
                    *(int *)(iVar4 + 0x1a4) + *(int *)(*(int *)(iVar4 + 0x1a4) + 0xc));
    if (*(int *)(iVar4 + 0x184) == 0) {
      puVar5 = local_50;
      puVar3 = &DAT_0002b787;
    }
    else {
      puVar5 = auStack_48;
      puVar3 = &DAT_0002b78b;
    }
    FUN_00022d2e(puVar5,puVar3);
    FUN_000285e4(&local_40,*puVar5,puVar5[1]);
    FUN_0002864c(aQStack_54,&local_58,&local_40);
    FUN_0001f4a6(&local_40);
    QString::operator=((QString *)&local_58,aQStack_54);
    FUN_0001f4a6(aQStack_54);
    if (*(int *)(local_58 + 4) == 0) {
      *in_r0 = local_58;
      FUN_0001f3dc();
    }
    else {
      FUN_00022d2e(&local_40,"ORDER BY");
      FUN_000285e4(aQStack_54,local_40,uStack_3c);
      FUN_0002864c();
      FUN_0001f4a6(aQStack_54);
    }
    FUN_0001f4a6(&local_58);
  }
  QSqlField::~QSqlField((QSqlField *)aQStack_38);
  return;
}
