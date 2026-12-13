// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001aec2
// 地址：0x1aec2
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001aec2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  pvVar1 = operator_new(0x24);
  FUN_0001a7f8(pvVar1,param_2,param_3,param_4,uVar2);
  return pvVar1;
}
