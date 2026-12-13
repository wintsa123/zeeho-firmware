// 功能：功能未能确认；函数体调用了 FUN_00173b14、FUN_001771f6。
// 名称：FUN_00176e28
// 地址：0x176e28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00176e28(undefined4 param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  uVar1 = FUN_00173b14(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_001771f6(param_1,param_2,uVar1,paVar2);
  return;
}
