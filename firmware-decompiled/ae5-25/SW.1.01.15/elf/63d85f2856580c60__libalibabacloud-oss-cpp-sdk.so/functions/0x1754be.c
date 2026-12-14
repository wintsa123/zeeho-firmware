// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_00173b14、FUN_001755a2，返回处理结果。
// 名称：FUN_001754be
// 地址：0x1754be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001754be(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_00173b14(param_2);
  FUN_001755a2(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
