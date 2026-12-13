// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001c83e8
// 地址：0x1c83e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c83e8(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_001c839c(param_3);
  pvVar2 = operator_new(0x20,param_2);
  FUN_001c83b2(pvVar2,uVar1);
  return;
}
