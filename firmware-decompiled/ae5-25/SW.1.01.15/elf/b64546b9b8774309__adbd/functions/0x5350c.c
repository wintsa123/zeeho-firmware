// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052b02，操作全局量 DAT_000e4d04，根据条件分支处理，返回处理结果。
// 名称：FUN_0005350c
// 地址：0x5350c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005350c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (DAT_000e4d04 == 0) {
    FUN_00052b02();
  }
  uVar1 = (**(code **)(DAT_000e4d04 + 0x10))(param_1,param_2,param_3);
  return uVar1;
}
