// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_00173694、FUN_001774e0，返回处理结果。
// 名称：FUN_0017750c
// 地址：0x17750c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_0017750c(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_00173694(param_2);
  FUN_001774e0(param_1,uVar1);
  return param_1;
}
