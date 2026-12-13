// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0001b23c
// 地址：0x1b23c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b23c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_2 + 4);
  (*(code *)*puVar1)(param_1,puVar1[1],(code *)*puVar1,puVar1,param_4);
  return 0;
}
