// 功能：清除坏块：从坏块表中删除/拆分指定扇区区间，关中断 memmove 修改表项并维护计数，返回 0 或 -ENOENT。
// 名称：badblocks_clear
// 地址：0xc05273f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 badblocks_clear(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *__dest;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  uint uStack_68;
  uint uStack_64;

  uVar1 = *(uint *)(param_1 + 0xc);
  uVar14 = param_3 + param_5;
  uVar15 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5);
  uStack_68 = param_3;
  uStack_64 = param_4;
  if (0 < (int)uVar1) {
    uVar6 = (1 << (uVar1 & 0xff)) - 1;
    param_4 = param_4 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(param_3,uVar6);
    uVar7 = uVar15 << (0x20 - uVar1 & 0xff);
    uStack_68 = param_3 + uVar6 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff) |
                param_4 >> (uVar1 - 0x20 & 0xff);
    uVar6 = uVar15 >> (uVar1 - 0x20 & 0xff);
    uVar15 = uVar15 >> (uVar1 & 0xff);
    uVar14 = uVar14 >> (uVar1 & 0xff) | uVar7 | uVar6;
    uStack_64 = param_4 >> (uVar1 & 0xff);
  }
  disableIRQinterrupts();
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  iVar11 = *(int *)(param_1 + 0x10);
  uVar7 = *(uint *)(param_1 + 4);
  uVar1 = 0;
  uVar6 = uVar7;
  while (1 < (int)(uVar6 - uVar1)) {
    uVar4 = (int)(uVar6 + uVar1) / 2;
    uVar3 = *(uint *)(iVar11 + uVar4 * 8 + 4);
    uVar8 = (uVar3 & 0x7fffffff) >> 9;
    bVar17 = uVar15 <= uVar8;
    if (uVar8 == uVar15) {
      bVar17 = uVar14 <= (*(uint *)(iVar11 + uVar4 * 8) >> 9 | uVar3 << 0x17);
    }
    if (bVar17) {
      uVar6 = uVar4;
    }
    else {
      uVar1 = uVar4;
    }
  }
  if ((int)uVar1 < (int)uVar6) {
    iVar13 = uVar1 * 8;
    uVar12 = *(uint *)(iVar11 + uVar1 * 8);
    puVar2 = (uint *)(iVar11 + iVar13);
    uVar8 = uVar12 & 0x1ff;
    uVar16 = puVar2[1];
    uVar12 = uVar12 >> 9;
    uVar9 = uVar8 + 1;
    uVar3 = uVar12 | uVar16 << 0x17;
    uVar4 = (uVar16 & 0x7fffffff) >> 9;
    uVar10 = uVar9 + uVar3;
    uVar8 = (uint)(0xfffffffe < uVar8) + uVar4 + CARRY4(uVar9,uVar3);
    bVar17 = uVar15 <= uVar4;
    if (uVar4 == uVar15) {
      bVar17 = uVar14 <= uVar3;
    }
    bVar18 = uVar8 <= uVar15;
    if (uVar15 == uVar8) {
      bVar18 = uVar10 <= uVar14;
    }
    uVar9 = uVar1;
    if (bVar18 || bVar17) {
      if (-1 < (int)uVar1) goto LAB_c052750e;
    }
    else {
      bVar17 = uStack_64 <= uVar4;
      if (uVar4 == uStack_64) {
        bVar17 = uStack_68 <= uVar3;
      }
      if (bVar17) {
        uVar9 = uVar1 - 1;
        uVar6 = uVar1;
        __dest = puVar2;
      }
      else {
        if (0x1ff < uVar7) {
          uVar5 = 0xffffffe4;
          goto LAB_c05275c0;
        }
        __dest = (uint *)(iVar13 + 8 + iVar11);
        memmove(__dest,puVar2,(uVar7 - uVar1) * 8);
        uVar7 = (((uStack_64 - 1) + (uint)(uStack_68 != 0)) - uVar4) - (uint)(uStack_68 - 1 < uVar3)
                | uVar4 << 9 | uVar16 & 0x1ff;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        uVar6 = uVar1 + 1;
        if ((int)uVar16 < 0) {
          uVar7 = uVar7 | 0x80000000;
        }
        *puVar2 = (uStack_68 - 1) - uVar3 | uVar12 << 9;
        puVar2[1] = uVar7;
      }
      uVar1 = ~uVar15 + uVar8 + CARRY4(~uVar14,uVar10) | uVar15 << 9 | uVar14 >> 0x17;
      if ((int)uVar16 < 0) {
        uVar1 = uVar1 | 0x80000000;
      }
      *__dest = ~uVar14 + uVar10 | uVar14 << 9;
      __dest[1] = uVar1;
      if (-1 < (int)uVar9) {
        iVar13 = uVar9 << 3;
LAB_c052750e:
        puVar2 = (uint *)(iVar13 + iVar11);
        do {
          uVar1 = puVar2[1];
          uVar10 = (uVar1 & 0x7fffffff) >> 9;
          uVar7 = *puVar2 >> 9;
          uVar8 = uVar7 | uVar1 << 0x17;
          uVar3 = *puVar2 & 0x1ff;
          uVar4 = uVar3 + 1;
          uVar3 = (uint)(0xfffffffe < uVar3) + uVar10 + CARRY4(uVar4,uVar8);
          bVar17 = uVar3 <= uStack_64;
          if (uStack_64 == uVar3) {
            bVar17 = uVar4 + uVar8 <= uStack_68;
          }
          bVar18 = uVar15 <= uVar10;
          if (uVar10 == uVar15) {
            bVar18 = uVar14 <= uVar8;
          }
          if (bVar18 || bVar17) break;
          bVar17 = uStack_64 <= uVar10;
          if (uVar10 == uStack_64) {
            bVar17 = uStack_68 <= uVar8;
          }
          if (!bVar17) {
            uVar15 = uVar10 << 9 | uVar1 & 0x1ff |
                     (((uStack_64 - 1) + (uint)(uStack_68 != 0)) - uVar10) -
                     (uint)(uStack_68 - 1 < uVar8);
            if ((int)uVar1 < 0) {
              uVar15 = uVar15 | 0x80000000;
            }
            *puVar2 = (uStack_68 - 1) - uVar8 | uVar7 << 9;
            puVar2[1] = uVar15;
            break;
          }
          bVar17 = uVar9 != 0;
          uVar9 = uVar9 - 1;
          puVar2 = puVar2 + -2;
        } while (bVar17);
      }
      if ((int)(uVar6 - uVar9) < 2) {
        iVar11 = *(int *)(param_1 + 0x10);
      }
      else {
        memmove((void *)(iVar11 + (uVar9 + 1) * 8),(void *)(iVar11 + uVar6 * 8),
                (*(int *)(param_1 + 4) - uVar6) * 8);
        iVar11 = *(int *)(param_1 + 0x10);
        *(uint *)(param_1 + 4) = uVar9 + ((*(int *)(param_1 + 4) + 1) - uVar6);
      }
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (0 < *(int *)(param_1 + 4)) {
      iVar13 = 0;
      iVar11 = iVar11 + -8;
      do {
        iVar13 = iVar13 + 1;
        if (-1 < *(int *)(iVar11 + 0xc)) goto LAB_c05275b8;
        iVar11 = iVar11 + 8;
      } while (*(int *)(param_1 + 4) != iVar13);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
LAB_c05275b8:
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
LAB_c05275c0:
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  enableIRQinterrupts();
  return uVar5;
}
