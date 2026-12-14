// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0027e4f2、allocator，返回处理结果。
// 名称：FUN_002ab398
// 地址：0x2ab398
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_002ab398(allocator<int> *param_1)

{
  FUN_0027e4f2(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
