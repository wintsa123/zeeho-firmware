// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001b2a9a
// 地址：0x1b2a9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001b2a9a(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_001afa30(param_2);
  FUN_001b2a58(param_1,uVar1);
  return param_1;
}
