// 功能：功能未能确认；可见调用方 QSqlDatabase::connectionNames。
// 名称：FUN_00020a6c
// 地址：0x20a6c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020a6c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001f492(*param_1);
  if (iVar1 == 0) {
    FUN_0001fbc0(*param_1);
  }
  return param_1;
}
