// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afa30、FUN_001b0e88。
// 名称：FUN_001b0dd2
// 地址：0x1b0dd2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b0dd2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001afa30(param_3);
  FUN_001b0e88(param_1,param_2,uVar1);
  return;
}
