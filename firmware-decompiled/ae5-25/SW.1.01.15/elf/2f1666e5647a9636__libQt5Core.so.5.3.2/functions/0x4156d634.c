// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4156d634
// 地址：0x4156d634
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4156d634(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x8c);
  FUN_4156d5ac(pvVar1,param_1,param_2);
  return pvVar1;
}
