// 功能：功能未能确认；可见对 allocator 的调用。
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
