// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0001a82c
// 地址：0x1a82c
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a82c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return 0;
}
