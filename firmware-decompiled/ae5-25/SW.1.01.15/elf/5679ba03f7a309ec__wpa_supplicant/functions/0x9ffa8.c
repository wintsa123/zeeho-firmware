// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00078820、FUN_00074158、FUN_0009eb58、FUN_0009f918，操作全局量 LAB_0009efc4_1，根据条件分支处理。
// 名称：FUN_0009ffa8
// 地址：0x9ffa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ffa8(undefined4 *param_1)

{
  FUN_000257a0(&LAB_0009efc4_1,param_1,0);
  FUN_000257a0(0xa0251,param_1,0);
  FUN_000257a0(0x9ee59,*param_1,0);
  if (param_1[0x167] != 0) {
    FUN_00078820(*(undefined4 *)(param_1[0x167] + 4));
    FUN_00074158(*(undefined4 *)(param_1[0x167] + 0x14c));
    FUN_0009eb58(param_1[0x167]);
    param_1[0x167] = 0;
  }
  FUN_0009f918(param_1,1);
  return;
}
