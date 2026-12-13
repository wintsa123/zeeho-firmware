// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：FUN_002ab4ea
// 地址：0x2ab4ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002ab4ea(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_0029a164(param_2);
  FUN_002ab4bc(param_1,uVar1);
  return param_1;
}
