// 功能：功能未能确认；可见对 QSqlRecord::QSqlRecord、QSqlRecord 的调用。
// 名称：data
// 地址：0x2810e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::data(QModelIndex const&, int) const */

QModelIndex * QSqlTableModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  QSqlRecord *pQVar2;
  undefined4 *in_r2;
  uint in_r3;
  undefined4 local_50;
  QSqlRecord aQStack_4c [4];
  int local_48;
  QSqlRecord aQStack_44 [12];
  QSqlRecord aQStack_38 [20];

  iVar1 = FUN_00025d70();
  if ((iVar1 == 0) || ((in_r3 & 0xfffffffd) != 0)) {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    local_50 = *in_r2;
    iVar1 = *(int *)(param_2 + 4);
    QSqlRecord::QSqlRecord(aQStack_4c);
    FUN_00028704(aQStack_38,0,aQStack_4c);
    iVar1 = FUN_000287b2(*(undefined4 *)(iVar1 + 0x1b0),&local_50);
    if (iVar1 == 0) {
      pQVar2 = aQStack_38;
    }
    else {
      pQVar2 = (QSqlRecord *)(iVar1 + 0x10);
    }
    FUN_00028748(&local_48,pQVar2);
    FUN_00028734(aQStack_38);
    QSqlRecord::~QSqlRecord(aQStack_4c);
    if (local_48 == 0) {
      QSqlQueryModel::data(param_1,param_2);
    }
    else {
      QSqlRecord::QSqlRecord(aQStack_38,aQStack_44);
      QSqlRecord::value((QSqlRecord *)param_1,(int)aQStack_38);
      QSqlRecord::~QSqlRecord(aQStack_38);
    }
    FUN_00028734(&local_48);
  }
  return param_1;
}
