// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_00175482
// 地址：0x175482
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00175482(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_001739f4(param_2);
  FUN_00175578(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
