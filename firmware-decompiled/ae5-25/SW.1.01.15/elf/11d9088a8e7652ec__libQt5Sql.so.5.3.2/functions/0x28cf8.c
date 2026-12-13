// 功能：功能未能确认；可见调用方 QSqlRelationalTableModel::data。
// 名称：FUN_00028cf8
// 地址：0x28cf8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00028cf8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002a1c0();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x14) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
