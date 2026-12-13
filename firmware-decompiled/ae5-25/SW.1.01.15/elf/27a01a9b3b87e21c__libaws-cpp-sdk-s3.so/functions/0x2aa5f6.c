// 功能：功能未能确认；函数体调用了 FUN_0029a164、FUN_002aa7f0。
// 名称：FUN_002aa5f6
// 地址：0x2aa5f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002aa5f6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  *param_1 = 0;
  uVar1 = FUN_0029a164(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_002aa7f0(param_1 + 1,param_1,param_2,uVar1,paVar2);
  FUN_002aa8b0(param_1,*param_1);
  return param_1;
}
