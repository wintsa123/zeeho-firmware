// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00223ea0
// 地址：0x223ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00223ea0(void *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_0017efa2(param_2);
  pvVar2 = operator_new(200,param_1);
  FUN_00223c50(pvVar2,uVar1);
  return;
}
