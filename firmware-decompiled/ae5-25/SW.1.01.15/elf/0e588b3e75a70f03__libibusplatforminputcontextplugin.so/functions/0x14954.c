// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000146c0、FUN_00013a18，根据条件分支处理，返回处理结果。
// 名称：FUN_00014954
// 地址：0x14954
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014954(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000146c0(*param_1);
  if (iVar1 == 0) {
    FUN_00013a18(*param_1);
  }
  return param_1;
}
