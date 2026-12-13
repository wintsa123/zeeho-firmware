// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001fcd2a
// 地址：0x1fcd2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fcd2a(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_001fcd14(param_3);
  pvVar2 = operator_new(0x90,param_2);
  FUN_001fcc04(pvVar2,uVar1);
  return;
}
