// 功能：功能未能确认；可见调用方 QSqlTableModel::submitAll。
// 名称：FUN_00028a50
// 地址：0x28a50
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00028a50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  FUN_00028a06();
  iVar2 = *param_1;
  iVar1 = FUN_000287b2(iVar2,param_2);
  if (iVar1 == 0) {
    iVar1 = iVar2 + 8;
  }
  return iVar1;
}
