// 功能：功能未能确认；可见调用方 QSqlRelationalTableModel::orderByClause。
// 名称：FUN_0002a1c0
// 地址：0x2a1c0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a1c0(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(int *)(*param_1 + 4) != 0) && (uVar1 = 0, *(int *)(param_1[1] + 4) != 0)) &&
     (uVar1 = 0, *(int *)(param_1[2] + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
