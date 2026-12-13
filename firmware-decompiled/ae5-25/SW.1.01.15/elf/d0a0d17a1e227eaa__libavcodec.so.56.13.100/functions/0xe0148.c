// 功能：功能未能确认；可见对 CARRY4 的调用。
// 名称：FUN_000e0148
// 地址：0xe0148
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e0148(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint auStack_1f8 [116];
  uint local_28 [3];

  memset(auStack_1f8,0,0x1d8);
  puVar2 = (uint *)(param_1 + -8);
  do {
    puVar2 = puVar2 + 2;
    uVar4 = *puVar2;
    uVar5 = auStack_1f8[uVar4 * 2];
    uVar6 = auStack_1f8[uVar4 * 2 + 1];
    auStack_1f8[uVar4 * 2] = uVar5 + 1;
    auStack_1f8[uVar4 * 2 + 1] = uVar6 + (0xfffffffe < uVar5);
  } while ((uint *)(param_1 + 0x80000) != puVar2);
  uVar4 = 0;
  uVar5 = 0;
  puVar2 = local_28 + 2;
  do {
    puVar1 = puVar2 + -2;
    uVar7 = *puVar1;
    uVar6 = uVar5 + puVar2[-1] + (uint)CARRY4(uVar4,uVar7);
    *puVar1 = uVar4;
    puVar2[-1] = uVar5;
    uVar4 = uVar4 + uVar7 >> 1 | uVar6 * -0x80000000;
    uVar5 = uVar6 >> 1;
    puVar3 = (uint *)(param_1 + -8);
    puVar2 = puVar1;
  } while (puVar1 != auStack_1f8 + 2);
  do {
    puVar2 = puVar3 + 2;
    uVar4 = *puVar2;
    if (0 < (int)uVar4) {
      uVar5 = auStack_1f8[uVar4 * 2];
      uVar6 = auStack_1f8[uVar4 * 2 + 1];
      auStack_1f8[uVar4 * 2] = uVar5 + 1;
      auStack_1f8[uVar4 * 2 + 1] = uVar6 + (0xfffffffe < uVar5);
      *puVar2 = uVar5 << 6 | uVar4;
      puVar3[3] = uVar6 << 6 | uVar5 >> 0x1a | (int)uVar4 >> 0x1f;
    }
    puVar3 = puVar2;
  } while ((uint *)(param_1 + 0x80000) != puVar2);
  return;
}
