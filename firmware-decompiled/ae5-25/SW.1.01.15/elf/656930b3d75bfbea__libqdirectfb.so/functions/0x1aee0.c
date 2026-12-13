// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001aee0
// 地址：0x1aee0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001aee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;

  pvVar1 = operator_new(0x24);
  FUN_0001a89c(pvVar1,param_2,param_3);
  return pvVar1;
}
