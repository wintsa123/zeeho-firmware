// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_000134be
// 地址：0x134be
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_000134be(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x20);
  FUN_000137d4(pvVar1,param_2);
  return pvVar1;
}
