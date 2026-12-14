// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017f43a、FUN_0017f450，返回处理结果。
// 名称：FUN_0017dd1c
// 地址：0x17dd1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017dd1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0017f43a(param_2);
  FUN_0017f450(param_1,uVar1);
  return param_1;
}
