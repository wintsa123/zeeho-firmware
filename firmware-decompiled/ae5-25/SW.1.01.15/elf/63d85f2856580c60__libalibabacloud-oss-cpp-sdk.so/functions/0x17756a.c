// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_0017756a
// 地址：0x17756a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_0017756a(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_001737b4(param_2);
  FUN_0017753c(param_1,uVar1);
  return param_1;
}
