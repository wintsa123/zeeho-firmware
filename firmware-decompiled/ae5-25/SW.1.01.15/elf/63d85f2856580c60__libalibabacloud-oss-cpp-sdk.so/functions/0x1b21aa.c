// 功能：功能未能确认；函数体调用了 FUN_001af7f0、FUN_001b253c。
// 名称：FUN_001b21aa
// 地址：0x1b21aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b21aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  uVar1 = FUN_001af7f0(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_001b253c(param_1,param_2,uVar1,paVar2);
  return;
}
