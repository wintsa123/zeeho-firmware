// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001773f4
// 地址：0x1773f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_001773f4(allocator<int> *param_1)

{
  FUN_00172310(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
