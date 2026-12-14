// 功能：实现 sqlStatement：处理相关业务逻辑；调用 QSqlDriver::sqlStatement、QString::reallocData、QSqlRecord::count、QSqlRecord::fieldName、FUN_00022070，使用字符串 "NULL"，并访问全局量 DAT_0002b6f1，按多分支选择处理路径。
// 名称：sqlStatement
// 地址：0x222d8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QSqlDriver::sqlStatement(QSqlDriver::StatementType, QString const&, QSqlRecord const&, bool)
   const */

QString * QSqlDriver::sqlStatement
                    (QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                    QSqlRecord *param_5,char param_6)

{
  int iVar1;
  QString *pQVar2;
  uint **ppuVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  code *pcVar8;
  uint *puVar9;
  char *local_64;
  int local_60;
  uint *local_50;
  QSqlRecord aQStack_4c [4];
  uint *local_48;
  undefined4 uStack_44;
  uint *local_40;
  undefined4 uStack_3c;

  uVar7 = QArrayData::shared_null;
  *(uint **)param_1 = &QArrayData::shared_null;
  if ((1 < uVar7) || ((_recalcMostLeftNode & 0x7fffffff) < 0x81)) {
    iVar5 = _endResetModel;
    if (_endResetModel < 0x80) {
      iVar5 = 0x80;
    }
    QString::reallocData((uint)param_1,(bool)((char)iVar5 + '\x01'));
  }
  iVar5 = *(int *)param_1;
  if (-1 < *(char *)(iVar5 + 0xb)) {
    *(byte *)(iVar5 + 0xb) = *(byte *)(iVar5 + 0xb) | 0x80;
  }
  switch(param_3) {
  case 0:
    if (param_6 == '\0') {
      for (local_64 = (char *)0x0; iVar5 = QSqlRecord::count(param_5), (int)local_64 < iVar5;
          local_64 = (char *)((int)local_64 + 1)) {
        QSqlRecord::fieldName((QSqlRecord *)&local_48,(int)param_5);
        FUN_00022070((QSqlRecord *)&local_40,(QSqlRecord *)&local_48,param_2);
        QString::append(param_1);
        FUN_0001f4a6((QSqlRecord *)&local_40);
        FUN_0001f4a6((QSqlRecord *)&local_48);
        pcVar8 = *(code **)(*param_2 + 0x4c);
        QSqlRecord::field((QSqlRecord *)&local_40,(int)param_5);
        (*pcVar8)((QSqlRecord *)&local_48,param_2,(QSqlRecord *)&local_40,0);
        QSqlField::~QSqlField((QSqlField *)&local_40);
        FUN_00022d2e((QSqlRecord *)&local_40,"NULL");
        iVar5 = QString::operator==((QString *)&local_48,local_40,uStack_3c);
        if (iVar5 == 0) {
          FUN_00022d2e((QSqlRecord *)&local_40,&DAT_0002b6f1);
          pQVar2 = (QString *)QString::append(param_1,local_40,uStack_3c);
          QString::append(pQVar2);
        }
        else {
          FUN_00022d2e((QSqlRecord *)&local_40," IS NULL");
          QString::append(param_1,local_40,uStack_3c);
        }
        FUN_00022d2e((QSqlRecord *)&local_40," AND ");
        QString::append(param_1,local_40,uStack_3c);
        FUN_0001f4a6((QSqlRecord *)&local_48);
      }
    }
    else {
      local_64 = " IS NULL";
      for (iVar5 = 0; iVar1 = QSqlRecord::count(param_5), iVar5 < iVar1; iVar5 = iVar5 + 1) {
        QSqlRecord::fieldName((QSqlRecord *)&local_48,(int)param_5);
        FUN_00022070(&local_40,(QSqlRecord *)&local_48,param_2);
        QString::append(param_1);
        FUN_0001f4a6(&local_40);
        FUN_0001f4a6((QSqlRecord *)&local_48);
        iVar1 = QSqlRecord::isNull(param_5,iVar5);
        if (iVar1 == 0) {
          pcVar6 = " = ?";
        }
        else {
          pcVar6 = local_64;
        }
        FUN_00022d2e(&local_40,pcVar6);
        QString::append(param_1,local_40,uStack_3c);
        FUN_00022d2e(&local_40," AND ");
        QString::append(param_1,local_40,uStack_3c);
      }
    }
    if (*(int *)(*(int *)param_1 + 4) == 0) {
      return param_1;
    }
    FUN_00022d2e(&local_48,"WHERE ");
    local_40 = local_48;
    uStack_3c = uStack_44;
    QString::insert(param_1,0,local_48,uStack_44);
    break;
  case 1:
    for (iVar5 = 0; iVar1 = QSqlRecord::count(param_5), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      iVar1 = QSqlRecord::isGenerated(param_5,iVar5);
      if (iVar1 != 0) {
        QSqlRecord::fieldName(aQStack_4c,(int)param_5);
        FUN_00022070(&local_48,aQStack_4c,param_2);
        uVar4 = QString::append(param_1);
        FUN_00022d2e(&local_40,&DAT_0002b673);
        QString::append(uVar4,local_40,uStack_3c);
        FUN_0001f4a6(&local_48);
        FUN_0001f4a6(aQStack_4c);
      }
    }
    if (*(int *)(*(int *)param_1 + 4) == 0) {
      return param_1;
    }
    QString::chop((int)param_1);
    FUN_00022d2e(&local_48,"SELECT ");
    local_40 = local_48;
    uStack_3c = uStack_44;
    pQVar2 = (QString *)QString::insert(param_1,0,local_48,uStack_44);
    FUN_00022d2e(&local_40," FROM ");
    goto LAB_00022404;
  case 2:
    FUN_00022d2e((QSqlRecord *)&local_48,"UPDATE ");
    pQVar2 = (QString *)QString::append(param_1,local_48,uStack_44);
    uVar4 = QString::append(pQVar2);
    FUN_00022d2e((QSqlRecord *)&local_40," SET ");
    QString::append(uVar4,local_40,uStack_3c);
    for (local_60 = 0; iVar5 = QSqlRecord::count(param_5), local_60 < iVar5; local_60 = local_60 + 1
        ) {
      iVar5 = QSqlRecord::isGenerated(param_5,local_60);
      if (iVar5 != 0) {
        QSqlRecord::fieldName((QSqlRecord *)&local_48,(int)param_5);
        FUN_00022070((QSqlRecord *)&local_40,(QSqlRecord *)&local_48,param_2);
        uVar4 = QString::append(param_1);
        QString::append(uVar4,0x3d);
        FUN_0001f4a6((QSqlRecord *)&local_40);
        FUN_0001f4a6((QSqlRecord *)&local_48);
        if (param_6 == '\0') {
          pcVar8 = *(code **)(*param_2 + 0x4c);
          QSqlRecord::field((QSqlRecord *)&local_40,(int)param_5);
          (*pcVar8)((QSqlRecord *)&local_48,param_2,(QSqlRecord *)&local_40,0);
          QString::append(param_1);
          FUN_0001f4a6((QSqlRecord *)&local_48);
          QSqlField::~QSqlField((QSqlField *)&local_40);
        }
        else {
          QString::append(param_1,0x3f);
        }
        FUN_00022d2e((QSqlRecord *)&local_40,&DAT_0002b673);
        QString::append(param_1,local_40,uStack_3c);
      }
    }
    ppuVar3 = &local_40;
    FUN_00022d2e(ppuVar3,&DAT_0002b673);
    iVar5 = QString::endsWith(param_1,local_40,uStack_3c,1);
    if (iVar5 == 0) {
      local_40 = *(uint **)param_1;
      if (local_40 == &QArrayData::shared_null) {
        return param_1;
      }
      *(uint **)param_1 = &QArrayData::shared_null;
      goto LAB_000226ae;
    }
    break;
  case 3:
    FUN_00022d2e(&local_48,"INSERT INTO ");
    pQVar2 = (QString *)QString::append(param_1,local_48,uStack_44);
    uVar4 = QString::append(pQVar2);
    FUN_00022d2e(&local_40," (");
    QString::append(uVar4,local_40,uStack_3c);
    local_50 = &QArrayData::shared_null;
    for (local_60 = 0; iVar5 = QSqlRecord::count(param_5), local_60 < iVar5; local_60 = local_60 + 1
        ) {
      iVar5 = QSqlRecord::isGenerated(param_5,local_60);
      if (iVar5 != 0) {
        QSqlRecord::fieldName(aQStack_4c,(int)param_5);
        FUN_00022070(&local_48,aQStack_4c,param_2);
        uVar4 = QString::append(param_1);
        FUN_00022d2e((QSqlRecord *)&local_40,&DAT_0002b673);
        QString::append(uVar4,local_40,uStack_3c);
        FUN_0001f4a6(&local_48);
        FUN_0001f4a6(aQStack_4c);
        if (param_6 == '\0') {
          pcVar8 = *(code **)(*param_2 + 0x4c);
          QSqlRecord::field((QSqlRecord *)&local_40,(int)param_5);
          (*pcVar8)(&local_48,param_2,(QSqlRecord *)&local_40,0);
          QString::append((QString *)&local_50);
          FUN_0001f4a6(&local_48);
          QSqlField::~QSqlField((QSqlField *)&local_40);
        }
        else {
          QString::append(&local_50,0x3f);
        }
        FUN_00022d2e(&local_40,&DAT_0002b673);
        QString::append(&local_50,local_40,uStack_3c);
      }
    }
    ppuVar3 = &local_50;
    if (local_50[1] == 0) {
      puVar9 = *(uint **)param_1;
      if (puVar9 != &QArrayData::shared_null) {
        *(uint **)param_1 = &QArrayData::shared_null;
        local_40 = puVar9;
        FUN_0001f4a6(&local_40);
      }
    }
    else {
      QString::chop((int)ppuVar3);
      puVar9 = *(uint **)param_1;
      uVar7 = puVar9[1];
      if ((1 < *puVar9) || (puVar9[3] != 0x10)) {
        QString::reallocData((uint)param_1,(bool)((char)uVar7 + '\x01'));
      }
      *(undefined2 *)(*(int *)param_1 + (uVar7 - 2) * 2 + *(int *)(*(int *)param_1 + 0xc)) = 0x29;
      FUN_00022d2e(&local_40,"VALUES (");
      pQVar2 = (QString *)QString::append(param_1,local_40,uStack_3c);
      uVar4 = QString::append(pQVar2);
      QString::append(uVar4,0x29);
    }
LAB_000226ae:
    FUN_0001f4a6(ppuVar3);
    return param_1;
  case 4:
    FUN_00022d2e(&local_40,"DELETE FROM ");
    pQVar2 = param_1;
LAB_00022404:
    pQVar2 = (QString *)QString::append(pQVar2,local_40,uStack_3c);
    QString::append(pQVar2);
  default:
    goto switchD_00022342_default;
  }
  QString::chop((int)param_1);
switchD_00022342_default:
  return param_1;
}
