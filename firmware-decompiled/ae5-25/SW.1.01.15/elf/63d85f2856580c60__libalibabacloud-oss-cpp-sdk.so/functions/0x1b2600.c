// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001b2600
// 地址：0x1b2600
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b2600(undefined4 param_1,void *param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;
  void *pvVar3;

  uVar1 = FUN_001af910(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  pvVar3 = operator_new(0x1e0,param_2);
  FUN_001b2860(pvVar3,uVar1,paVar2);
  return;
}
