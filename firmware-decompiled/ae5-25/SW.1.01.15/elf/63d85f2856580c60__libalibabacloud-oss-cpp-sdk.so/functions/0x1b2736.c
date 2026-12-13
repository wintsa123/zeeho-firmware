// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001b2736
// 地址：0x1b2736
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_001b2736(allocator<int> *param_1)

{
  FUN_001ae45c(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
