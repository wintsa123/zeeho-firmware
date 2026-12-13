// 功能：QSqlTableModel：判断是否为 Dirty。
// 名称：isDirty
// 地址：0x26fea
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::isDirty(QModelIndex const&) const */

int __thiscall QSqlTableModel::isDirty(QSqlTableModel *this,QModelIndex *param_1)

{
  int iVar1;
  QSqlRecord *pQVar2;
  int iVar3;
  undefined4 local_40;
  QSqlRecord aQStack_3c [4];
  uint local_38;
  QSqlRecord aQStack_34 [8];
  char local_2c;
  QSqlRecord aQStack_28 [16];

  iVar1 = FUN_00025d70(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  local_40 = *(undefined4 *)param_1;
  iVar3 = *(int *)(this + 4);
  QSqlRecord::QSqlRecord(aQStack_3c);
  FUN_00028704(aQStack_28,0,aQStack_3c);
  iVar3 = FUN_000287b2(*(undefined4 *)(iVar3 + 0x1b0),&local_40);
  if (iVar3 == 0) {
    pQVar2 = aQStack_28;
  }
  else {
    pQVar2 = (QSqlRecord *)(iVar3 + 0x10);
  }
  FUN_00028748(&local_38,pQVar2);
  FUN_00028734(aQStack_28);
  QSqlRecord::~QSqlRecord(aQStack_3c);
  if (local_2c == '\0') {
    if ((local_38 & 0xfffffffd) == 1) goto LAB_0002706e;
    if (local_38 == 2) {
      QSqlRecord::QSqlRecord(aQStack_28,aQStack_34);
      iVar1 = QSqlRecord::isGenerated(aQStack_28,*(int *)(param_1 + 4));
      QSqlRecord::~QSqlRecord(aQStack_28);
      goto LAB_0002706e;
    }
  }
  iVar1 = 0;
LAB_0002706e:
  FUN_00028734(&local_38);
  return iVar1;
}
