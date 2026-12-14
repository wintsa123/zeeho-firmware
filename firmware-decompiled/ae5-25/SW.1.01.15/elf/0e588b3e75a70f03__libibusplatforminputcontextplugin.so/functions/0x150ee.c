// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000146c0、FUN_0001503c、FUN_0001506e，操作全局量 PTR_FUN_000150ee_1_00028cc4，根据条件分支处理，读写参数对象字段。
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
