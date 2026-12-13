// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_002aa068
// 地址：0x2aa068
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa068(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_002956d4(param_2);
  FUN_002aa10a(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
