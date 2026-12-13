// 功能：功能未能确认；可见调用方 QSqlDatabase::drivers。
// 名称：FUN_00020c44
// 地址：0x20c44
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00020c44(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_0001f3dc(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_00020bf4(param_1);
  }
  return param_1;
}
