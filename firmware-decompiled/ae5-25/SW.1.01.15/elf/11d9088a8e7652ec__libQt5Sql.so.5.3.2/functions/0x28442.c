// 功能：实现 indexInQuery：查询、读取或获取所需数据；调用 QSqlTableModel::indexInQuery、QSqlRecord::QSqlRecord、FUN_00028704、FUN_000287b2、FUN_00028748，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexInQuery
// 地址：0x28442
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::indexInQuery(QModelIndex const&) const */

QModelIndex * QSqlTableModel::indexInQuery(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;
  undefined1 *puVar2;
  int *in_r2;
  int iVar3;
  int local_50;
  QSqlRecord aQStack_4c [4];
  undefined1 auStack_48 [16];
  int local_38;
  int iStack_34;
  int local_30;
  char cStack_2b;
  undefined4 uStack_2c;

  local_50 = *in_r2;
  iVar3 = *(int *)(in_r1 + 4);
  QSqlRecord::QSqlRecord(aQStack_4c);
  FUN_00028704(auStack_48,0,aQStack_4c);
  iVar1 = FUN_000287b2(*(undefined4 *)(iVar3 + 0x1b0),&local_50);
  if (iVar1 == 0) {
    puVar2 = auStack_48;
  }
  else {
    puVar2 = (undefined1 *)(iVar1 + 0x10);
  }
  FUN_00028748(&local_38,puVar2);
  FUN_00028734(&local_38);
  FUN_00028734(auStack_48);
  QSqlRecord::~QSqlRecord(aQStack_4c);
  if (cStack_2b == '\0') {
    local_38 = FUN_00026418(iVar3,*in_r2);
    iStack_34 = in_r2[1];
    local_30 = in_r2[2];
    local_38 = *in_r2 - local_38;
    QSqlQueryModel::indexInQuery(param_1);
  }
  else {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return param_1;
}
