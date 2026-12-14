// 功能：实现 bn_mod_sub_fixed_top：处理相关业务逻辑；调用 bn_expand2、HintPreloadData、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bn_mod_sub_fixed_top
// 地址：0x1fc5fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
bn_mod_sub_fixed_top(BIGNUM *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  ulong *puVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  uint uVar17;
  uint words;
  ulong *puVar18;
  int iVar19;
  int iVar20;

  words = param_4[1];
  if ((param_1->dmax < (int)words) && (pBVar2 = bn_expand2(param_1,words), pBVar2 == (BIGNUM *)0x0))
  {
    return 0;
  }
  puVar10 = param_1->d;
  iVar6 = *param_4;
  puVar1 = (ulong *)*param_2;
  if ((ulong *)*param_2 == (ulong *)0x0) {
    puVar1 = puVar10;
  }
  puVar16 = (ulong *)*param_3;
  if ((ulong *)*param_3 == (ulong *)0x0) {
    puVar16 = puVar10;
  }
  if (words != 0) {
    iVar19 = 0;
    puVar18 = puVar10 + -1;
    iVar20 = 0;
    iVar7 = 0;
    uVar9 = 0;
    while( true ) {
      uVar14 = uVar9 + 1;
      uVar11 = puVar1[iVar7] & (int)(uVar9 - param_2[1]) >> 0x1f;
      uVar3 = puVar16[iVar20] & (int)(uVar9 - param_3[1]) >> 0x1f;
      puVar18 = puVar18 + 1;
      *puVar18 = (uVar11 - uVar3) - iVar19;
      if (uVar3 != uVar11) {
        if (uVar11 < uVar3) {
          iVar19 = 1;
        }
        if (uVar3 < uVar11) {
          iVar19 = 0;
        }
      }
      iVar7 = iVar7 - ((int)(uVar14 - param_2[2]) >> 0x1f);
      iVar20 = iVar20 - ((int)(uVar14 - param_3[2]) >> 0x1f);
      if (words == uVar14) break;
      uVar9 = uVar14;
    }
    uVar11 = 0;
    uVar3 = -iVar19;
    if (words < 9) {
      uVar17 = 0;
    }
    else {
      puVar1 = puVar10 + 0xe;
      iVar7 = iVar6 + 0x38;
      uVar5 = 0;
      do {
        uVar8 = puVar1[-0xe];
        uVar17 = uVar5 + 8;
        HintPreloadData(iVar7);
        uVar12 = uVar3 & *(uint *)(iVar7 + -0x38);
        uVar4 = puVar1[-0xd];
        uVar15 = uVar12 + uVar11;
        HintPreloadData(puVar1);
        puVar1[-0xe] = uVar8 + uVar15;
        uVar11 = (uint)CARRY4(uVar8,uVar15) + (uint)CARRY4(uVar12,uVar11);
        uVar8 = uVar3 & *(uint *)(iVar7 + -0x34);
        uVar12 = uVar11 + uVar8;
        puVar1[-0xd] = uVar12 + uVar4;
        uVar4 = (uint)CARRY4(uVar12,uVar4) + (uint)CARRY4(uVar11,uVar8);
        uVar11 = puVar1[-0xc];
        uVar8 = uVar3 & *(uint *)(iVar7 + -0x30);
        uVar12 = uVar4 + uVar8;
        puVar1[-0xc] = uVar12 + uVar11;
        uVar11 = (uint)CARRY4(uVar12,uVar11) + (uint)CARRY4(uVar4,uVar8);
        uVar4 = puVar1[-0xb];
        uVar8 = uVar3 & *(uint *)(iVar7 + -0x2c);
        uVar12 = uVar11 + uVar8;
        puVar1[-0xb] = uVar12 + uVar4;
        uVar4 = (uint)CARRY4(uVar12,uVar4) + (uint)CARRY4(uVar11,uVar8);
        uVar11 = puVar1[-10];
        uVar8 = uVar3 & *(uint *)(iVar7 + -0x28);
        uVar12 = uVar4 + uVar8;
        puVar1[-10] = uVar12 + uVar11;
        uVar11 = (uint)CARRY4(uVar12,uVar11) + (uint)CARRY4(uVar4,uVar8);
        uVar4 = puVar1[-9];
        uVar8 = uVar3 & *(uint *)(iVar7 + -0x24);
        uVar12 = uVar11 + uVar8;
        puVar1[-9] = uVar12 + uVar4;
        uVar4 = (uint)CARRY4(uVar12,uVar4) + (uint)CARRY4(uVar11,uVar8);
        uVar11 = puVar1[-8];
        uVar8 = uVar3 & *(uint *)(iVar7 + -0x20);
        uVar12 = uVar4 + uVar8;
        puVar1[-8] = uVar12 + uVar11;
        uVar4 = (uint)CARRY4(uVar12,uVar11) + (uint)CARRY4(uVar4,uVar8);
        uVar11 = puVar1[-7];
        uVar12 = uVar3 & *(uint *)(iVar7 + -0x1c);
        uVar15 = uVar4 + uVar12;
        uVar8 = uVar5 + 9;
        puVar1[-7] = uVar15 + uVar11;
        uVar11 = (uint)CARRY4(uVar4,uVar12) + (uint)CARRY4(uVar15,uVar11);
        puVar1 = puVar1 + 8;
        iVar7 = iVar7 + 0x20;
        uVar5 = uVar17;
      } while (uVar8 < uVar9 - 6);
    }
    puVar1 = puVar10 + (uVar17 - 1);
    puVar13 = (uint *)(uVar17 * 4 + iVar6);
    do {
      uVar4 = *puVar13;
      puVar1 = puVar1 + 1;
      uVar5 = *puVar1;
      uVar17 = uVar17 + 1;
      uVar8 = uVar11 + (uVar3 & uVar4);
      *puVar1 = uVar8 + uVar5;
      uVar11 = (uint)CARRY4(uVar11,uVar3 & uVar4) + (uint)CARRY4(uVar8,uVar5);
      puVar13 = puVar13 + 1;
    } while (uVar17 < uVar14);
    uVar3 = 0;
    uVar11 = uVar11 - iVar19;
    if (uVar14 < 9) {
      uVar17 = 0;
    }
    else {
      puVar1 = puVar10 + 0xe;
      iVar7 = iVar6 + 0x38;
      uVar5 = 0;
      do {
        uVar4 = puVar1[-0xe];
        uVar17 = uVar5 + 8;
        HintPreloadData(iVar7);
        uVar8 = uVar11 & *(uint *)(iVar7 + -0x38);
        HintPreloadData(puVar1);
        uVar12 = uVar8 + uVar3;
        puVar1[-0xe] = uVar4 + uVar12;
        uVar4 = (uint)CARRY4(uVar4,uVar12) + (uint)CARRY4(uVar8,uVar3);
        uVar3 = puVar1[-0xd];
        uVar12 = uVar11 & *(uint *)(iVar7 + -0x34);
        uVar15 = uVar12 + uVar4;
        uVar8 = puVar1[-0xc];
        puVar1[-0xd] = uVar15 + uVar3;
        uVar12 = (uint)CARRY4(uVar12,uVar4) + (uint)CARRY4(uVar15,uVar3);
        uVar3 = uVar11 & *(uint *)(iVar7 + -0x30);
        uVar4 = uVar12 + uVar3;
        puVar1[-0xc] = uVar8 + uVar4;
        uVar3 = (uint)CARRY4(uVar8,uVar4) + (uint)CARRY4(uVar12,uVar3);
        uVar4 = puVar1[-0xb];
        uVar8 = uVar11 & *(uint *)(iVar7 + -0x2c);
        uVar12 = uVar8 + uVar3;
        puVar1[-0xb] = uVar4 + uVar12;
        uVar4 = (uint)CARRY4(uVar4,uVar12) + (uint)CARRY4(uVar8,uVar3);
        uVar3 = puVar1[-10];
        uVar8 = uVar11 & *(uint *)(iVar7 + -0x28);
        uVar12 = uVar8 + uVar4;
        puVar1[-10] = uVar3 + uVar12;
        uVar3 = (uint)CARRY4(uVar3,uVar12) + (uint)CARRY4(uVar8,uVar4);
        uVar4 = puVar1[-9];
        uVar12 = uVar11 & *(uint *)(iVar7 + -0x24);
        uVar15 = uVar12 + uVar3;
        uVar8 = puVar1[-8];
        puVar1[-9] = uVar4 + uVar15;
        uVar3 = (uint)CARRY4(uVar12,uVar3) + (uint)CARRY4(uVar4,uVar15);
        uVar4 = uVar11 & *(uint *)(iVar7 + -0x20);
        uVar12 = uVar4 + uVar3;
        puVar1[-8] = uVar12 + uVar8;
        uVar8 = (uint)CARRY4(uVar12,uVar8) + (uint)CARRY4(uVar4,uVar3);
        uVar3 = puVar1[-7];
        uVar12 = uVar11 & *(uint *)(iVar7 + -0x1c);
        uVar15 = uVar12 + uVar8;
        uVar4 = uVar5 + 9;
        puVar1[-7] = uVar15 + uVar3;
        uVar3 = (uint)CARRY4(uVar12,uVar8) + (uint)CARRY4(uVar15,uVar3);
        puVar1 = puVar1 + 8;
        iVar7 = iVar7 + 0x20;
        uVar5 = uVar17;
      } while (uVar4 < uVar9 - 6);
    }
    puVar10 = puVar10 + (uVar17 - 1);
    puVar13 = (uint *)(iVar6 + uVar17 * 4);
    do {
      uVar5 = *puVar13;
      puVar10 = puVar10 + 1;
      uVar9 = *puVar10;
      uVar17 = uVar17 + 1;
      uVar4 = (uVar5 & uVar11) + uVar3;
      *puVar10 = uVar4 + uVar9;
      uVar3 = (uint)CARRY4(uVar5 & uVar11,uVar3) + (uint)CARRY4(uVar4,uVar9);
      puVar13 = puVar13 + 1;
    } while (uVar17 < uVar14);
  }
  param_1->top = words;
  param_1->neg = 0;
  return 1;
}
