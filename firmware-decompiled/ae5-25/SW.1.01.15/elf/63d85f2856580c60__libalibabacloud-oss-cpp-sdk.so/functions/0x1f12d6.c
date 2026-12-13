// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001f12d6
// 地址：0x1f12d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f12d6(void *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_001f136c(param_2);
  pvVar2 = operator_new(0x48,param_1);
  FUN_001f1292(pvVar2,uVar1);
  return;
}
