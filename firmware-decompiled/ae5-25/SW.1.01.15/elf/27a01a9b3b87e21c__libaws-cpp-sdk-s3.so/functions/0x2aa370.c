// 功能：功能未能确认；函数体调用了 FUN_0029a164、FUN_002aa4d4。
// 名称：FUN_002aa370
// 地址：0x2aa370
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa370(undefined4 param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  uVar1 = FUN_0029a164(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_002aa4d4(param_1,param_2,uVar1,paVar2);
  return param_1;
}
