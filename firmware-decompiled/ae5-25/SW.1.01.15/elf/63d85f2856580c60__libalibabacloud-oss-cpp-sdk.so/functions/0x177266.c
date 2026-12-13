// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_00177266
// 地址：0x177266
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator<int> * FUN_00177266(allocator<int> *param_1)

{
  FUN_00171eaa(param_1);
  std::allocator<int>::~allocator(param_1);
  return param_1;
}
