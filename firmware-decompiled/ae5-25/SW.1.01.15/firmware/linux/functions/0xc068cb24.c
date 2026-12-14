// 功能：按类型查找策略：根据 family/dir 计算哈希键，遍历桶匹配 selector 及策略字段，返回命中项或 NULL。
// 名称：xfrm_policy_lookup_bytype.constprop.0
// 地址：0xc068cb24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068cd3a) */
/* WARNING: Removing unreachable block (ram,0xc068cd78) */
/* WARNING: Type propagation algorithm not settling */

int xfrm_policy_lookup_bytype_constprop_0(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint *puStack_50;
  uint *puStack_4c;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;

  if (param_3 == 2) {
    puStack_50 = (uint *)(param_2 + 0x24);
    puStack_4c = (uint *)(param_2 + 0x20);
  }
  else {
    if (param_3 != 10) {
      return 0;
    }
    puStack_50 = (uint *)(param_2 + 0x20);
    puStack_4c = (uint *)(param_2 + 0x30);
  }
  if (puStack_4c == (uint *)0x0 || puStack_50 == (uint *)0x0) {
    return 0;
  }
  iVar7 = param_4 * 0xc + param_1;
  uStack_3c = 0xdeadbef7;
  uStack_38 = 0x1042ac82;
  uStack_34 = 0x90420855;
  do {
    do {
      iVar6 = DAT_c0802fb8;
    } while (DAT_c0802fb8 << 0x1f < 0);
    if (param_3 == 2) {
      bVar1 = *(byte *)(iVar7 + 0x718);
      uVar5 = *puStack_50;
      bVar2 = *(byte *)(iVar7 + 0x719);
      if (bVar1 == 0) {
        uVar5 = *puStack_4c;
        uVar16 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
        uVar5 = uStack_3c;
        if (bVar2 != 0) goto LAB_c068cf34;
LAB_c068ce68:
        uVar16 = uStack_3c;
        uVar8 = uStack_34;
        uVar9 = uStack_38;
      }
      else {
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        if (bVar1 < 0x20) {
          uVar5 = -1 << (uint)(byte)(0x20 - bVar1) & uVar5;
        }
        uVar16 = *puStack_4c;
        uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18;
        uVar5 = uVar5 + 0xdeadbef7;
        if (bVar2 == 0) goto LAB_c068ce68;
LAB_c068cf34:
        if (bVar2 < 0x20) {
          uVar16 = (-1 << (uint)(byte)(0x20 - bVar2) & uVar16) + 0xdeadbef7;
          uVar8 = (uVar16 ^ 0xdeadbef7) - (uVar16 >> 0x12 | uVar16 * 0x4000);
          uVar9 = uVar8 >> 0x15 | uVar8 * 0x800;
        }
        else {
          uVar16 = uVar16 + 0xdeadbef7;
          uVar8 = (uVar16 ^ 0xdeadbef7) - (uVar16 >> 0x12 | uVar16 * 0x4000);
          uVar9 = uVar8 >> 0x15 | uVar8 * 0x800;
        }
      }
      uVar9 = (uVar8 ^ uVar5) - uVar9;
      uVar16 = (uVar16 ^ uVar9) - (uVar9 >> 7 | uVar9 * 0x2000000);
      uVar8 = (uVar8 ^ uVar16) - (uVar16 >> 0x10 | uVar16 * 0x10000);
      uVar5 = (uVar9 ^ uVar8) - (uVar8 >> 0x1c | uVar8 * 0x10);
      uVar5 = (uVar16 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
      uVar5 = (uVar8 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
      iVar12 = (*(uint *)(iVar7 + 0x714) & (uVar5 ^ uVar5 >> 0x10)) << 2;
    }
    else if (param_3 == 10) {
      bVar1 = *(byte *)(iVar7 + 0x71a);
      bVar2 = *(byte *)(iVar7 + 0x71b);
      uVar16 = (uint)(bVar1 >> 5);
      uVar5 = bVar1 & 0x1f;
      if ((bVar1 & 0x1f) != 0) {
        uVar5 = -1 << (0x20 - uVar5 & 0xff);
        uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) & puStack_50[uVar16];
      }
      uVar5 = uVar5 + uVar16 * 4 + -0x21524111;
      if (uVar16 < 4) {
        uVar8 = uVar5;
        uVar9 = uVar5;
        puVar17 = puStack_50;
      }
      else {
        uVar8 = uVar5;
        uVar9 = uVar5;
        puVar4 = puStack_50;
        do {
          uVar16 = uVar16 - 3;
          uVar9 = puVar4[2] + uVar9;
          uVar5 = uVar5 + (*puVar4 - uVar9) ^ (uVar9 >> 0x1c | uVar9 * 0x10);
          iVar12 = uVar9 + puVar4[1] + uVar8;
          iVar10 = uVar5 + iVar12;
          uVar9 = (puVar4[1] + uVar8) - uVar5 ^ (uVar5 >> 0x1a | uVar5 << 6);
          uVar5 = iVar12 - uVar9 ^ (uVar9 >> 0x18 | uVar9 << 8);
          iVar12 = uVar9 + iVar10;
          iVar15 = uVar5 + iVar12;
          uVar9 = iVar10 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = uVar9 + iVar15;
          uVar9 = iVar12 - uVar9 ^ (uVar9 >> 0xd | uVar9 << 0x13);
          uVar8 = uVar9 + uVar5;
          uVar9 = iVar15 - uVar9 ^ (uVar9 >> 0x1c | uVar9 << 4);
          puVar17 = puVar4 + 3;
          puVar4 = puVar4 + 3;
        } while (uVar16 == 4);
      }
      if (uVar16 == 2) {
LAB_c068cec2:
        uVar8 = uVar8 + puVar17[1];
LAB_c068cec8:
        uVar9 = (uVar9 ^ uVar8) - (uVar8 >> 0x12 | uVar8 << 0xe);
        uVar5 = (uVar5 + *puVar17 ^ uVar9) - (uVar9 >> 0x15 | uVar9 * 0x800);
        uVar16 = (uVar8 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
        uVar9 = (uVar9 ^ uVar16) - (uVar16 >> 0x10 | uVar16 * 0x10000);
        uVar5 = (uVar5 ^ uVar9) - (uVar9 >> 0x1c | uVar9 * 0x10);
        uVar5 = (uVar16 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
        uVar9 = (uVar9 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
      }
      else {
        if (uVar16 == 3) {
          uVar9 = uVar9 + puVar17[2];
          goto LAB_c068cec2;
        }
        if (uVar16 == 1) goto LAB_c068cec8;
      }
      uVar16 = bVar2 & 0x1f;
      uVar5 = (uint)(bVar2 >> 5);
      if ((bVar2 & 0x1f) != 0) {
        uVar16 = -1 << (0x20 - (bVar2 & 0x1f) & 0xff);
        uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18) & puStack_4c[uVar5];
      }
      uVar16 = uVar16 + uVar5 * 4 + -0x21524111;
      if (uVar5 < 4) {
        uVar8 = uVar16;
        uVar14 = uVar16;
        puVar17 = puStack_4c;
      }
      else {
        uVar8 = uVar16;
        uVar14 = uVar16;
        puVar4 = puStack_4c;
        do {
          uVar5 = uVar5 - 3;
          uVar8 = uVar8 + puVar4[2];
          uVar14 = uVar14 + (*puVar4 - uVar8) ^ (uVar8 >> 0x1c | uVar8 * 0x10);
          iVar12 = uVar8 + uVar16 + puVar4[1];
          iVar15 = uVar14 + iVar12;
          uVar8 = (uVar16 + puVar4[1]) - uVar14 ^ (uVar14 >> 0x1a | uVar14 << 6);
          uVar16 = iVar12 - uVar8 ^ (uVar8 >> 0x18 | uVar8 << 8);
          iVar10 = uVar8 + iVar15;
          iVar12 = uVar16 + iVar10;
          uVar16 = iVar15 - uVar16 ^ (uVar16 >> 0x10 | uVar16 << 0x10);
          uVar14 = uVar16 + iVar12;
          uVar8 = iVar10 - uVar16 ^ (uVar16 >> 0xd | uVar16 << 0x13);
          uVar16 = uVar8 + uVar14;
          uVar8 = iVar12 - uVar8 ^ (uVar8 >> 0x1c | uVar8 << 4);
          puVar17 = puVar4 + 3;
          puVar4 = puVar4 + 3;
        } while (uVar5 == 4);
      }
      if (uVar5 == 2) {
LAB_c068ce84:
        uVar16 = uVar16 + puVar17[1];
LAB_c068ce8a:
        uVar8 = (uVar8 ^ uVar16) - (uVar16 >> 0x12 | uVar16 << 0xe);
        uVar14 = (uVar14 + *puVar17 ^ uVar8) - (uVar8 >> 0x15 | uVar8 * 0x800);
        uVar5 = (uVar16 ^ uVar14) - (uVar14 >> 7 | uVar14 * 0x2000000);
        uVar16 = (uVar8 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
        uVar8 = (uVar14 ^ uVar16) - (uVar16 >> 0x1c | uVar16 * 0x10);
        uVar5 = (uVar5 ^ uVar8) - (uVar8 >> 0x12 | uVar8 * 0x4000);
        uVar8 = (uVar16 ^ uVar5) - (uVar5 >> 8 | uVar5 * 0x1000000);
      }
      else {
        if (uVar5 == 3) {
          uVar8 = uVar8 + puVar17[2];
          goto LAB_c068ce84;
        }
        if (uVar5 == 1) goto LAB_c068ce8a;
      }
      iVar12 = (*(uint *)(iVar7 + 0x714) & (uVar8 ^ uVar9 ^ (uVar8 ^ uVar9) >> 0x10)) << 2;
    }
    else {
      iVar12 = 0;
    }
    for (piVar11 = *(int **)(*(int *)(iVar7 + 0x710) + iVar12); piVar11 != (int *)0x0;
        piVar11 = (int *)*piVar11) {
      if ((((*(ushort *)(piVar11 + 0x46) == param_3) &&
           ((*(uint *)(param_2 + 8) & piVar11[0x10]) == piVar11[0xf])) &&
          (*(char *)(piVar11 + 0x45) == '\0')) &&
         (iVar12 = xfrm_selector_match(piVar11 + 0x11,param_2,param_3), iVar12 != 0)) {
        uVar5 = piVar11[0xd];
        goto LAB_c068cd70;
      }
    }
    uVar5 = 0xffffffff;
LAB_c068cd70:
    for (piVar13 = *(int **)(param_1 + (param_4 + 0x1c1) * 4);
        (piVar13 != (int *)0x0 && (piVar11 == (int *)0x0 || (uint)piVar13[0xd] < uVar5));
        piVar13 = (int *)*piVar13) {
      if (((*(ushort *)(piVar13 + 0x46) == param_3) &&
          (((*(uint *)(param_2 + 8) & piVar13[0x10]) == piVar13[0xf] &&
           (*(char *)(piVar13 + 0x45) == '\0')))) &&
         (iVar12 = xfrm_selector_match(piVar13 + 0x11,param_2,param_3), iVar12 != 0))
      goto LAB_c068cdd0;
    }
    piVar13 = piVar11;
LAB_c068cdd0:
    if (DAT_c0802fb8 == iVar6) {
      if (piVar13 == (int *)0x0) {
        return 0;
      }
      piVar11 = (int *)((int)piVar13 + 0x10);
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        iVar6 = *piVar11;
        if (iVar6 == 0) goto LAB_c068ce08;
        bVar3 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar3);
      *piVar11 = iVar6 + 1;
LAB_c068ce08:
      if (iVar6 != 0) {
        return (int)piVar13;
      }
    }
  } while( true );
}
