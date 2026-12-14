// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod。
// 名称：FUN_00197f2c
// 地址：0x197f2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00197f2c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;

  __aeabi_uidivmod(*param_1,param_3,param_3,param_4,param_4);
  return extraout_r1;
}
