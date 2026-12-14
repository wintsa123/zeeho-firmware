// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000aea78，返回处理结果。
// 名称：FUN_0006687c
// 地址：0x6687c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0006687c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000aea78(param_2[0x10],*param_2,param_3,param_2,param_4);
  return iVar1 != 0;
}
