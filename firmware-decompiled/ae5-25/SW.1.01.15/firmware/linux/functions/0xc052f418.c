// 功能：功能未能确认；可见对 idr_get_empty_slot、disableIRQinterrupts 的调用。
// 名称：ida_get_new_above
// 地址：0xc052f418
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ida_get_new_above(int param_1,uint param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte in_Q;
  uint in_cpsr;
  int aiStack_3c [6];

  uVar6 = param_2 / 0x3e0;
  param_2 = param_2 % 0x3e0;
  do {
    uVar2 = idr_get_empty_slot(param_1,uVar6,aiStack_3c,0,param_1);
    uVar7 = uVar2 * 0x3e0;
    iVar9 = (uVar2 & 0xff) + 2;
    if ((int)uVar2 < 0) {
      if (uVar2 == 0xfffffff4) {
        return 0xfffffff5;
      }
      return uVar2;
    }
    if ((int)uVar7 < 0) {
      return 0xffffffe4;
    }
    uVar5 = param_2;
    if (uVar6 != uVar2) {
      uVar5 = 0;
    }
    puVar4 = *(uint **)(aiStack_3c[0] + iVar9 * 4);
    uVar3 = in_cpsr;
    if (puVar4 == (uint *)0x0) {
      bVar1 = in_Q | 0xc;
      disableIRQinterrupts();
      puVar4 = *(uint **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = 0;
      uVar3 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      if (puVar4 == (uint *)0x0) {
        return 0xfffffff5;
      }
      __memzero(puVar4,0x80,0,(uint)bVar1 << 0x1b);
      *(uint **)(aiStack_3c[0] + iVar9 * 4) = puVar4;
      *(int *)(aiStack_3c[0] + 0x408) = *(int *)(aiStack_3c[0] + 0x408) + 1;
    }
    puVar8 = puVar4 + 1;
    uVar6 = uVar2 + 1;
    param_2 = 0;
    uVar5 = _find_next_zero_bit_le(puVar8,0x3e0,uVar5);
    in_cpsr = uVar3;
  } while (uVar5 == 0x3e0);
  if ((int)(uVar5 + uVar7) < 0) {
    return 0xffffffe4;
  }
  uVar6 = uVar5 & 0x1f;
  uVar3 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
  if (!CARRY4(uVar5,uVar7)) {
    uVar3 = uVar5;
  }
  if (-1 < (int)-uVar5) {
    uVar6 = -(-uVar5 & 0x1f);
  }
  puVar8[(int)uVar3 >> 5] = puVar8[(int)uVar3 >> 5] | 1 << (uVar6 & 0xff);
  uVar6 = *puVar4;
  uVar3 = uVar6 + 1;
  *puVar4 = uVar3;
  cVar12 = 0x3df < uVar3;
  cVar13 = SBORROW4(uVar3,0x3e0);
  cVar10 = (int)(uVar6 - 0x3df) < 0;
  cVar11 = uVar3 == 0x3e0;
  if ((bool)cVar11) {
    idr_mark_full(aiStack_3c,uVar2);
  }
  *param_3 = uVar5 + uVar7;
  if (*(int *)(param_1 + 0x10) == 0) {
    cVar10 = *(int *)(param_1 + 0x18) < 0;
    cVar12 = '\x01';
    cVar13 = '\0';
    cVar11 = '\0';
    if (*(int *)(param_1 + 0x18) == 0) {
      return 0;
    }
  }
  disableIRQinterrupts();
  iVar9 = *(int *)(param_1 + 0x14);
  if (iVar9 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar9 + 8);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  *(undefined4 *)(iVar9 + 8) = 0;
  kmem_cache_free(_DAT_c08480b8,iVar9,
                  (uint)(byte)(cVar10 << 4 | cVar11 << 3 | cVar12 << 2 | cVar13 << 1 | in_Q) << 0x1b
                 );
  return 0;
}
