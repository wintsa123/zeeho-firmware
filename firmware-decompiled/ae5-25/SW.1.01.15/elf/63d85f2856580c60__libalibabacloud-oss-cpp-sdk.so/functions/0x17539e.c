// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0017539e
// 地址：0x17539e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017539e(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_00173b14(param_3);
  pvVar2 = operator_new(8,param_2);
  FUN_001754be(pvVar2,uVar1);
  return;
}
