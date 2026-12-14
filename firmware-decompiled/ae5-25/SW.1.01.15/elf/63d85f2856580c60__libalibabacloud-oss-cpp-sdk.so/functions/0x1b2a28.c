// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_001af910、FUN_001b29e6，返回处理结果。
// 名称：FUN_001b2a28
// 地址：0x1b2a28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001b2a28(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_001af910(param_2);
  FUN_001b29e6(param_1,uVar1);
  return param_1;
}
