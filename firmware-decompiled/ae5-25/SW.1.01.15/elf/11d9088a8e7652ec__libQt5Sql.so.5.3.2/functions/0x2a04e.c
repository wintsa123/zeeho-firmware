// 功能：功能未能确认；可见调用方 QSqlRelationalTableModel::clear。
// 名称：FUN_0002a04e
// 地址：0x2a04e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a04e(int param_1)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 0x1b4) + 4); iVar1 = iVar1 + 1) {
    FUN_0002a8e0(param_1 + 0x1b4);
    FUN_00028fe0(*(int *)(param_1 + 0x1b4) +
                 iVar1 * 0x1c + *(int *)(*(int *)(param_1 + 0x1b4) + 0xc));
  }
  return;
}
