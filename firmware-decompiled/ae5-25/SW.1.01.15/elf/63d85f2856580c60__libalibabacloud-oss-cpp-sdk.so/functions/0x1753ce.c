// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001753ce
// 地址：0x1753ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001753ce(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_00173694(param_2);
  FUN_001754fa(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
