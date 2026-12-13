// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_00035dec
// 地址：0x35dec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00035dec(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x37c);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[3] = 0;
    puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    return 0;
  }
  pvVar1 = calloc(1,0x14);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}
