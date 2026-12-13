// 功能：功能未能确认；可见对 allocator 的调用。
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
