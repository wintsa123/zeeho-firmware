// 功能：功能未能确认；可见调用方 QSqlDatabase::contains。
// 名称：FUN_00020b8c
// 地址：0x20b8c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00020b8c(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_00020b32(param_1,param_2,0);
  return *piVar1 != *param_1;
}
