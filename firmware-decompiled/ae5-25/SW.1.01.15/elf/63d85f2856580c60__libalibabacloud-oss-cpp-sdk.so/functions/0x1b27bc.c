// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ae5e0、allocator，返回处理结果。
// 名称：FUN_001b27bc
// 地址：0x1b27bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_001b27bc(allocator<int> *param_1)

{
  FUN_001ae5e0(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
