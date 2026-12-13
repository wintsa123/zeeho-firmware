// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00223a28
// 地址：0x223a28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00223a28(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_0017efa2(param_3);
  pvVar2 = operator_new(200,param_2);
  FUN_00223c50(pvVar2,uVar1);
  return;
}
