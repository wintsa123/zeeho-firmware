// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001b0ef4
// 地址：0x1b0ef4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b0ef4(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_001af7f0(param_2);
  FUN_001b0fd2(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
