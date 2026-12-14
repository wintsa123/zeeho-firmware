// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d198、FUN_0006d180，根据条件分支处理。
// 名称：FUN_0006d1b6
// 地址：0x6d1b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006d1b6(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_0006d198(param_1,param_2,param_4);
  if (param_3 == 0) {
    return;
  }
  FUN_0006d180(param_1,param_3,param_4);
  return;
}
