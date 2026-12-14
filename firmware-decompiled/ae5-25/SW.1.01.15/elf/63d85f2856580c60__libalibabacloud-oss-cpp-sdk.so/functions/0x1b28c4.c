// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ae8ec、allocator，返回处理结果。
// 名称：FUN_001b28c4
// 地址：0x1b28c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_001b28c4(allocator<int> *param_1)

{
  FUN_001ae8ec(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
