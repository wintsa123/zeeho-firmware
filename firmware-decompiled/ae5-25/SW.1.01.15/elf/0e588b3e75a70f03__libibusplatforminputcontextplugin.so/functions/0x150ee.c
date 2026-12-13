// 功能：功能未能确认；函数体调用了 FUN_000146c0、FUN_0001503c。
// 名称：FUN_000150ee
// 地址：0x150ee
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000150ee(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_000150ee_1_00028cc4;
  iVar1 = FUN_000146c0(param_1[3]);
  if (iVar1 == 0) {
    FUN_0001503c(param_1[3]);
  }
  FUN_0001506e(param_1);
  return param_1;
}
