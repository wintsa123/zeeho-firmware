// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001b253c
// 地址：0x1b253c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b253c(undefined4 param_1,void *param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;
  void *pvVar3;

  uVar1 = FUN_001af7f0(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  pvVar3 = operator_new(0xe4,param_2);
  FUN_001b27dc(pvVar3,uVar1,paVar2);
  return;
}
