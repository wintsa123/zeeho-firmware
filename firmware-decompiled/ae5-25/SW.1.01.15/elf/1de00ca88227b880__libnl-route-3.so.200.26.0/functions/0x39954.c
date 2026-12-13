// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_00039954
// 地址：0x39954
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00039954(int param_1)

{
  void *pvVar1;

  if (*(undefined8 **)(param_1 + 0x37c) != (undefined8 *)0x0) {
    **(undefined8 **)(param_1 + 0x37c) = 0;
    return 0;
  }
  pvVar1 = calloc(1,8);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}
