// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_002a9f9c
// 地址：0x2a9f9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a9f9c(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_00290a74(param_3);
  pvVar2 = operator_new(8,param_2);
  FUN_002aa02c(pvVar2,uVar1);
  return;
}
