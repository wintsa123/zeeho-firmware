// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_001b295a
// 地址：0x1b295a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001b295a(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_001af6d0(param_2);
  FUN_001b292c(param_1,uVar1);
  return param_1;
}
