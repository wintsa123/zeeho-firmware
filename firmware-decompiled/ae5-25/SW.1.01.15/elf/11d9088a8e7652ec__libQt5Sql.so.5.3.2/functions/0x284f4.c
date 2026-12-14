// 功能：实现 flags：处理相关业务逻辑；调用 QSqlTableModel::flags、QSqlRecord::count、QSqlRecord::field、QSqlField::isReadOnly、QSqlField::~QSqlField，操作全局量 LAB_00028544、LAB_000285c6，根据条件分支处理，读写参数对象字段。
// 名称：flags
// 地址：0x284f4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::flags(QModelIndex const&) const */

uint __thiscall QSqlTableModel::flags(QSqlTableModel *this,QModelIndex *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  QSqlRecord *pQVar4;
  int iVar5;
  int iVar6;
  undefined4 local_50;
  QSqlRecord aQStack_4c [4];
  int local_48 [3];
  char local_3c;
  QSqlRecord aQStack_38 [24];

  if ((*(int *)(param_1 + 8) != 0) || (iVar5 = *(int *)(param_1 + 4), iVar5 < 0)) {
    return 0;
  }
  iVar6 = *(int *)(this + 4);
  iVar2 = QSqlRecord::count((QSqlRecord *)(iVar6 + 0x7c));
  if (iVar2 <= iVar5) {
    return 0;
  }
  if (*(int *)param_1 < 0) {
    return 0;
  }
  QSqlRecord::field(aQStack_38,iVar6 + 0x7c);
  iVar5 = QSqlField::isReadOnly((QSqlField *)aQStack_38);
  QSqlField::~QSqlField((QSqlField *)aQStack_38);
  if (iVar5 != 0) goto LAB_00028544;
  local_50 = *(undefined4 *)param_1;
  QSqlRecord::QSqlRecord(aQStack_4c);
  FUN_00028704(aQStack_38,0,aQStack_4c);
  iVar5 = FUN_000287b2(*(undefined4 *)(iVar6 + 0x1b0),&local_50);
  if (iVar5 == 0) {
    pQVar4 = aQStack_38;
  }
  else {
    pQVar4 = (QSqlRecord *)(iVar5 + 0x10);
  }
  FUN_00028748(local_48,pQVar4);
  FUN_00028734(aQStack_38);
  QSqlRecord::~QSqlRecord(aQStack_4c);
  bVar1 = 0;
  if (local_48[0] != 3) {
    if (*(int *)(iVar6 + 0x188) == 0) {
      if ((local_48[0] != 1) && (iVar5 = isDirty(this,param_1), iVar5 == 0)) {
LAB_000285c6:
        bVar1 = isDirty(this);
        bVar1 = bVar1 ^ 1;
        goto LAB_0002859e;
      }
    }
    else if ((*(int *)(iVar6 + 0x188) == 1) && (local_3c != '\0')) goto LAB_000285c6;
    bVar1 = 1;
  }
LAB_0002859e:
  FUN_00028734(local_48);
  if (bVar1 != 0) {
    uVar3 = QAbstractTableModel::flags((QModelIndex *)this);
    return uVar3 | 2;
  }
LAB_00028544:
  uVar3 = QAbstractTableModel::flags((QModelIndex *)this);
  return uVar3;
}
