// 功能：实现 primaryValues：处理相关业务逻辑；调用 QSqlTableModel::primaryValues、QSqlRecord::isEmpty、QSqlRecord::QSqlRecord、FUN_00028704、FUN_000287b2，根据条件分支处理，返回处理结果。
// 名称：primaryValues
// 地址：0x26c04
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::primaryValues(int) const */

int QSqlTableModel::primaryValues(int param_1)

{
  int in_r1;
  QSqlRecord *pQVar1;
  int iVar2;
  undefined1 local_4c [8];
  QSqlRecord aQStack_44 [4];
  uint local_40 [4];
  QSqlRecord aQStack_30 [20];

  iVar2 = *(int *)(in_r1 + 4);
  QSqlRecord::isEmpty((QSqlRecord *)(iVar2 + 0x194));
  QSqlRecord::QSqlRecord(aQStack_44);
  FUN_00028704(aQStack_30,0,aQStack_44);
  iVar2 = FUN_000287b2(*(undefined4 *)(iVar2 + 0x1b0),local_4c);
  if (iVar2 == 0) {
    pQVar1 = aQStack_30;
  }
  else {
    pQVar1 = (QSqlRecord *)(iVar2 + 0x10);
  }
  FUN_00028748(local_40,pQVar1);
  FUN_00028734(aQStack_30);
  QSqlRecord::~QSqlRecord(aQStack_44);
  if (local_40[0] == 0) {
    QSqlQueryModel::record((int)aQStack_30);
    QSqlRecord::keyValues((QSqlRecord *)param_1);
    QSqlRecord::~QSqlRecord(aQStack_30);
  }
  else if (local_40[0] < 2) {
    QSqlRecord::QSqlRecord((QSqlRecord *)param_1);
  }
  else {
    QSqlRecord::keyValues((QSqlRecord *)param_1);
  }
  FUN_00028734(local_40);
  return param_1;
}
