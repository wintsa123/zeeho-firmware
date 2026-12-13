// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001fc6a6
// 地址：0x1fc6a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fc6a6(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_001fc616(param_3);
  pvVar2 = operator_new(0x90,param_2);
  FUN_001fc62c(pvVar2,uVar1);
  return;
}
