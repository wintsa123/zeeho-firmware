// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_00030d24
// 地址：0x30d24
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030d24(int param_1)

{
  void *pvVar1;

  if (*(void **)(param_1 + 0x37c) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x37c),0,0x70);
    return 0;
  }
  pvVar1 = calloc(1,0x70);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}
