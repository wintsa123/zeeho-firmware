// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_002ab48c
// 地址：0x2ab48c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002ab48c(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_002956d4(param_2);
  FUN_002ab45e(param_1,uVar1);
  return param_1;
}
