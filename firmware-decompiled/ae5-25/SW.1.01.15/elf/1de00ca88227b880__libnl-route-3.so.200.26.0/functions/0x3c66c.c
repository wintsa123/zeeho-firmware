// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_0003c66c
// 地址：0x3c66c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c66c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 0x37c) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x37c) + 0x38));
    puVar5 = *(undefined4 **)(param_1 + 0x37c);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar5 = 0;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar5[4] = 0;
    puVar5[5] = uVar1;
    puVar5[6] = uVar2;
    puVar5[7] = uVar3;
    puVar5[8] = 0;
    puVar5[9] = uVar1;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar3;
    puVar5[0xc] = 0;
    puVar5[0xd] = uVar1;
    puVar5[0xe] = uVar2;
    puVar5[0xf] = uVar3;
    return 0;
  }
  pvVar4 = calloc(1,0x40);
  if (pvVar4 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar4;
  return 0;
}
