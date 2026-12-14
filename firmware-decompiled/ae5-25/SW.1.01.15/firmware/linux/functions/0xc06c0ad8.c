// 功能：退休当前TPACKET块：设置block_status、flush dcache并唤醒等待者，处理块时间戳。
// 名称：prb_retire_current_block
// 地址：0xc06c0ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prb_retire_current_block(int *param_1,int param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_3c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;

  uVar5 = *(uint *)(*param_1 + (uint)*(ushort *)((int)param_1 + 0xe) * 4);
  if (*(int *)(uVar5 + 8) != 0) {
    return;
  }
  if (param_3 == 0) {
    do {
    } while (param_1[0xf] != 0);
    iVar2 = *(int *)(param_2 + 0x1d0);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x1d0);
  }
  if (iVar2 == 0) {
    uStack_3c = param_3 | 1;
  }
  else {
    uStack_3c = param_3 | 5;
  }
  puVar3 = (undefined4 *)param_1[0xc];
  *puVar3 = 0;
  if (*(int *)(uVar5 + 0xc) == 0) {
    getnstimeofday64(auStack_38);
    *(undefined4 *)(uVar5 + 0x28) = auStack_38[0];
    *(undefined4 *)(uVar5 + 0x2c) = uStack_30;
  }
  else {
    *(undefined4 *)(uVar5 + 0x28) = puVar3[1];
    *(undefined4 *)(uVar5 + 0x2c) = puVar3[2];
  }
  uVar6 = param_1[6] + 0xfffU & 0xfffff000;
  uVar4 = uVar5;
  while (uVar4 = uVar4 + 0x1000, uVar4 < uVar6) {
    while (uVar4 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar4) {
      uVar7 = uVar4 + 0x1000;
      vmalloc_to_page(uVar4);
      flush_dcache_page();
      uVar4 = uVar7;
      if (uVar6 <= uVar7) goto LAB_c06c0ba0;
    }
    flush_dcache_page(_DAT_c08424f8 + (uVar4 + 0x40000000 >> 0xc) * 0x20);
  }
LAB_c06c0ba0:
  uVar4 = _DAT_c0842508 + 0x800000;
  *(uint *)(uVar5 + 8) = uStack_3c;
  if (uVar5 < 0xff800000 && (uVar4 & 0xff800000) <= uVar5) {
    iVar2 = vmalloc_to_page(uVar5);
  }
  else {
    iVar2 = _DAT_c08424f8 + (uVar5 + 0x40000000 >> 0xc) * 0x20;
  }
  flush_dcache_page(iVar2);
  (**(code **)(param_2 + 0x1a8))(param_2);
  if ((uint)*(ushort *)((int)param_1 + 0xe) < param_1[9] - 1U) {
    sVar1 = *(ushort *)((int)param_1 + 0xe) + 1;
  }
  else {
    sVar1 = 0;
  }
  *(short *)((int)param_1 + 0xe) = sVar1;
  return;
}
