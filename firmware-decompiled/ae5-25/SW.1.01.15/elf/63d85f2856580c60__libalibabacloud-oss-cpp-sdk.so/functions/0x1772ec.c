// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001772ec
// 地址：0x1772ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_001772ec(allocator<int> *param_1)

{
  FUN_00172030(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
