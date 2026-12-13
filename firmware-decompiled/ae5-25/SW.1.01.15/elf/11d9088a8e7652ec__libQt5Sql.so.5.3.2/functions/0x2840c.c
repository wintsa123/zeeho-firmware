// 功能：功能未能确认；可见对 QSqlQueryModel::rowCount 的调用。
// 名称：rowCount
// 地址：0x2840c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::rowCount(QModelIndex const&) const */

int QSqlTableModel::rowCount(QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QModelIndex *local_20;
  undefined4 uStack_1c;
  int local_18;
  int iStack_14;

  local_20 = param_1;
  local_18 = FUN_00025d70();
  if (local_18 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 4);
    local_20 = (QModelIndex *)0xffffffff;
    uStack_1c = 0xffffffff;
    iStack_14 = local_18;
    iVar1 = QSqlQueryModel::rowCount((QSqlQueryModel *)param_1,(QModelIndex *)&local_20);
    iVar2 = FUN_00026418(uVar3,0xffffffff);
    iVar2 = iVar2 + iVar1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
