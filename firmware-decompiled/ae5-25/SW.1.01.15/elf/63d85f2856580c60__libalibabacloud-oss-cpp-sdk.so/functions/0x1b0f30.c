// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001b0f30
// 地址：0x1b0f30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b0f30(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_001af910(param_2);
  FUN_001b0ffc(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
