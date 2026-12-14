// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af6d0、FUN_001b0700，返回处理结果。
// 名称：FUN_001b0132
// 地址：0x1b0132
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b0132(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001af6d0(param_3);
  FUN_001b0700(param_1,param_2,uVar1);
  return param_1;
}
