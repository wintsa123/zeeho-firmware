// 功能：功能未能确认；可见将 param_1 写入 _DAT_0006ba50 的操作。
// 名称：BTPhonebookParser_init
// 地址：0x3df7c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BTPhonebookParser_init(spbt::BTPbapRecordConfig_) */

undefined4 BTPhonebookParser_init(undefined4 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  size_t __size;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _DAT_0006ba50 = param_1;
  _DAT_0006ba54 = param_2;
  puVar1 = malloc(0x14);
  DAT_0006ba48 = puVar1;
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  puVar1[3] = uVar4;
  puVar1[4] = uVar5;
  pvVar2 = malloc(0x14);
  puVar1[3] = pvVar2;
  pvVar2 = malloc((uint)DAT_0006ba54 * 0xca8);
  puVar1[2] = pvVar2;
  puVar1 = malloc(8);
  uVar3 = (uint)DAT_0006ba55;
  DAT_0006ba4c = puVar1;
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  if (uVar3 < 10) {
    __size = uVar3 * 0x144;
  }
  else {
    __size = 0xca8;
  }
  pvVar2 = malloc(__size);
  puVar1[1] = pvVar2;
  return 1;
}
