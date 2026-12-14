// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b7f08、FUN_001b7f64，返回处理结果。
// 名称：FUN_001b7fc4
// 地址：0x1b7fc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b7fc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_001b7f08(param_1,param_2,param_3,0);
  uVar1 = FUN_001b7f64(param_1,param_4);
  return uVar1;
}
