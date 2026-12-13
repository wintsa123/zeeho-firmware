// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 4 处的操作。
// 名称：indexInQuery
// 地址：0x2563e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::indexInQuery(QModelIndex const&) const */

QModelIndex * QSqlQueryModel::indexInQuery(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 *in_r2;
  undefined4 uVar2;

  iVar1 = FUN_000251c0(*(undefined4 *)(in_r1 + 4),in_r2[1]);
  if (iVar1 < 0) {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    uVar2 = in_r2[2];
    *(undefined4 *)param_1 = *in_r2;
    *(int *)(param_1 + 4) = iVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(int *)(param_1 + 0xc) = in_r1;
  }
  return param_1;
}
