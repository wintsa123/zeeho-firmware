// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012976、FUN_000124d4，根据条件分支处理，返回处理结果。
// 名称：FUN_00012a12
// 地址：0x12a12
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012a12(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00012976(*param_1);
  if (iVar1 == 0) {
    FUN_000124d4(*param_1);
  }
  return param_1;
}
