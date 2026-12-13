// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_0004040c
// 地址：0x4040c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004040c(int param_1)

{
  void *pvVar1;
  undefined8 *puVar2;

  puVar2 = *(undefined8 **)(param_1 + 0x37c);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    *(undefined8 *)((int)puVar2 + 4) = 0;
    return 0;
  }
  pvVar1 = calloc(1,0xc);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}
