// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_000146cc
// 地址：0x146cc
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void * FUN_000146cc(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0xc);
  FUN_000146a4(pvVar1,param_1,param_2);
  return pvVar1;
}
