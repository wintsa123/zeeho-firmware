// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0019bcca
// 地址：0x19bcca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019bcca(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x24,param_2);
  FUN_00227674(pvVar1);
  return;
}
