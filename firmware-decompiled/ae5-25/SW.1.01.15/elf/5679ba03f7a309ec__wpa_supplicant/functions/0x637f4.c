// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006220c、FUN_000257a0、FUN_000256e6，操作全局量 LAB_00063154_1。
// 名称：FUN_000637f4
// 地址：0x637f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000637f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0006220c(param_1,0xffffffff,param_3,param_4,param_1,param_2,param_3);
  FUN_000257a0(&LAB_00063154_1,param_1,0);
  FUN_000256e6(0,0,&LAB_00063154_1,param_1,0);
  return;
}
