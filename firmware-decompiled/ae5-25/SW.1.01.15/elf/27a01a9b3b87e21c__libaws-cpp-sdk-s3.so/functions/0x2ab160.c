// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_002ab160
// 地址：0x2ab160
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ab160(undefined4 param_1,void *param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;
  void *pvVar3;

  uVar1 = FUN_002956d4(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  pvVar3 = operator_new(0x2c0,param_2);
  FUN_002ab334(pvVar3,uVar1,paVar2);
  return;
}
