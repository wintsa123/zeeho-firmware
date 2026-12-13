// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001cdc9c
// 地址：0x1cdc9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cdc9c(void *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_001ce370(param_2);
  pvVar2 = operator_new(0x20,param_1);
  FUN_001cdc66(pvVar2,uVar1);
  return;
}
