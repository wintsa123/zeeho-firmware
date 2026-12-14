// 功能：实现 data：处理相关业务逻辑；调用 QSqlRelationalTableModel::data、FUN_00028ffa、FUN_00028cf8、FUN_0002a350、FUN_0002a910，操作全局量 LAB_00029e84、LAB_00029d92，根据条件分支处理，包含循环遍历。
// 名称：data
// 地址：0x29cbc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::data(QModelIndex const&, int) const */

QModelIndex * QSqlRelationalTableModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QVariant *pQVar3;
  int *in_r2;
  int iVar4;
  int in_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  QSqlRecord *pQVar8;
  bool bVar9;
  QSqlRecord aQStack_5c [4];
  int local_58;
  QSqlRecord aQStack_54 [4];
  QSqlRecord aQStack_50 [4];
  QSqlRecord local_4c;
  QSqlRecord local_4b;
  int local_48;
  QSqlRecord aQStack_44 [4];
  uint local_40;
  undefined2 local_3c;

  if (((in_r3 != 0) || (in_r2[1] < 0)) ||
     (iVar7 = *(int *)(param_2 + 4), *(int *)(*(int *)(iVar7 + 0x1b4) + 4) <= in_r2[1]))
  goto LAB_00029e84;
  FUN_00028ffa((QSqlRecord *)&local_48);
  iVar1 = FUN_00028cf8((QSqlRecord *)&local_48);
  FUN_0002a350((QSqlRecord *)&local_48);
  if (iVar1 == 0) goto LAB_00029e84;
  iVar1 = FUN_0002a910(iVar7 + 0x1b4,in_r2[1]);
  if (*(char *)(iVar1 + 0x18) == '\0') {
    FUN_00029298();
  }
  if (*(int *)(iVar7 + 0x188) == 0) goto LAB_00029e84;
  iVar5 = *in_r2;
  QSqlRecord::QSqlRecord(aQStack_5c);
  local_48 = 0;
  QSqlRecord::QSqlRecord(aQStack_44);
  QSqlRecord::QSqlRecord((QSqlRecord *)&local_40,aQStack_5c);
  local_3c = 1;
  if (local_48 != 0) {
    local_48 = 0;
    QSqlRecord::operator=(aQStack_44,(QSqlRecord *)&local_40);
    bVar9 = local_48 == 3;
    iVar2 = QSqlRecord::count(aQStack_44);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      QSqlRecord::setGenerated(aQStack_44,iVar2,bVar9);
    }
  }
  iVar2 = *(int *)(*(int *)(iVar7 + 0x1b0) + 0xc);
  if (iVar2 == 0) {
LAB_00029d92:
    pQVar8 = (QSqlRecord *)&local_48;
  }
  else {
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 + 0xc) < iVar5) {
        iVar6 = *(int *)(iVar2 + 8);
      }
      else {
        iVar6 = *(int *)(iVar2 + 4);
        iVar4 = iVar2;
      }
      iVar2 = iVar6;
    } while (iVar6 != 0);
    if ((iVar4 == 0) || (iVar5 < *(int *)(iVar4 + 0xc))) goto LAB_00029d92;
    pQVar8 = (QSqlRecord *)(iVar4 + 0x10);
  }
  local_58 = *(int *)pQVar8;
  QSqlRecord::QSqlRecord(aQStack_54,pQVar8 + 4);
  QSqlRecord::QSqlRecord(aQStack_50,pQVar8 + 8);
  local_4c = pQVar8[0xc];
  local_4b = pQVar8[0xd];
  FUN_00028734((QSqlRecord *)&local_48);
  QSqlRecord::~QSqlRecord(aQStack_5c);
  if (local_58 != 0) {
    QSqlRecord::QSqlRecord((QSqlRecord *)&local_48,aQStack_54);
    iVar5 = QSqlRecord::isGenerated((QSqlRecord *)&local_48,in_r2[1]);
    QSqlRecord::~QSqlRecord((QSqlRecord *)&local_48);
    if ((iVar5 != 0) && ((*(int *)(iVar7 + 0x188) == 2 || (local_58 != 3)))) {
      QSqlRecord::QSqlRecord(aQStack_5c,aQStack_54);
      QSqlRecord::value((QSqlRecord *)&local_48,(int)aQStack_5c);
      QSqlRecord::~QSqlRecord(aQStack_5c);
      if ((local_40 & 0x3fffffff) != 0) {
        QVariant::toString();
        pQVar3 = (QVariant *)FUN_0002a4c4(iVar1 + 0x10,aQStack_5c);
        QVariant::QVariant((QVariant *)param_1,pQVar3);
        FUN_0001f4a6(aQStack_5c);
        QVariant::~QVariant((QVariant *)&local_48);
        FUN_00028734(&local_58);
        return param_1;
      }
      QVariant::~QVariant((QVariant *)&local_48);
    }
  }
  FUN_00028734(&local_58);
LAB_00029e84:
  QSqlTableModel::data(param_1,param_2);
  return param_1;
}
