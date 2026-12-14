// 功能：内部函数：作为内部辅助例程执行数据处理；调用 bn_expand2、HintPreloadData、bn_mul_add_words、bn_sub_words，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001c63b8
// 地址：0x1c63b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c63b8(BIGNUM *param_1,BIGNUM *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  BIGNUM *pBVar3;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  uint *puVar8;
  ulong *puVar9;
  uint unaff_r6;
  int iVar10;
  int iVar11;
  uint *puVar12;
  ulong *puVar13;
  int num;
  int iVar14;
  int iVar15;
  uint uVar16;

  num = *(int *)(param_3 + 0x1c);
  if (num == 0) {
    param_1->top = 0;
    return 1;
  }
  iVar11 = num * 2;
  if ((iVar11 <= param_2->dmax) || (pBVar3 = bn_expand2(param_2,iVar11), pBVar3 != (BIGNUM *)0x0)) {
    puVar9 = *(ulong **)(param_3 + 0x18);
    puVar7 = param_2->d;
    iVar15 = param_2->top;
    param_2->neg = param_2->neg ^ *(uint *)(param_3 + 0x24);
    if (0 < iVar11) {
      if (iVar11 < 9) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        puVar13 = puVar7 + 0x14;
        do {
          HintPreloadData(puVar13);
          iVar14 = (7 - iVar15) + iVar4;
          puVar13[-0x14] = puVar13[-0x14] & iVar4 - iVar15 >> 0x1f;
          puVar13[-0x13] = puVar13[-0x13] & (1 - iVar15) + iVar4 >> 0x1f;
          puVar13[-0x12] = puVar13[-0x12] & (2 - iVar15) + iVar4 >> 0x1f;
          puVar13[-0x11] = puVar13[-0x11] & (3 - iVar15) + iVar4 >> 0x1f;
          iVar10 = (5 - iVar15) + iVar4;
          puVar13[-0x10] = puVar13[-0x10] & (4 - iVar15) + iVar4 >> 0x1f;
          iVar1 = (6 - iVar15) + iVar4;
          iVar4 = iVar4 + 8;
          unaff_r6 = puVar13[-0xf] & iVar10 >> 0x1f;
          puVar13[-0xf] = unaff_r6;
          puVar13[-0xe] = puVar13[-0xe] & iVar1 >> 0x1f;
          puVar13[-0xd] = puVar13[-0xd] & iVar14 >> 0x1f;
          puVar13 = puVar13 + 8;
        } while (iVar4 != (iVar11 - 9U & 0xfffffff8) + 8);
      }
      puVar13 = puVar7 + iVar4;
      do {
        iVar1 = iVar4 - iVar15;
        iVar4 = iVar4 + 1;
        *puVar13 = *puVar13 & iVar1 >> 0x1f;
        puVar13 = puVar13 + 1;
      } while (iVar4 < iVar11);
    }
    if (num < 1) {
      unaff_r6 = 0;
    }
    param_2->top = iVar11;
    iVar11 = *(int *)(param_3 + 0x40);
    if (0 < num) {
      if (num < 9) {
        iVar15 = 0;
        unaff_r6 = 0;
      }
      else {
        iVar15 = 0;
        unaff_r6 = 0;
        puVar13 = puVar7;
        puVar12 = puVar7 + num + 7;
        puVar6 = puVar7 + 7;
        do {
          HintPreloadData(puVar6);
          iVar15 = iVar15 + 8;
          HintPreloadData(puVar12);
          uVar2 = bn_mul_add_words(puVar13,puVar9,num,*puVar13 * iVar11);
          uVar16 = puVar12[-7];
          uVar5 = uVar2 + unaff_r6 + uVar16;
          puVar12[-7] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar13 + 1,puVar9,num,puVar13[1] * iVar11);
          uVar16 = puVar12[-6];
          uVar5 = uVar2 + uVar16 + unaff_r6;
          puVar12[-6] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar13 + 2,puVar9,num,puVar13[2] * iVar11);
          uVar16 = puVar12[-5];
          uVar5 = uVar2 + uVar16 + unaff_r6;
          puVar12[-5] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar13 + 3,puVar9,num,puVar13[3] * iVar11);
          uVar16 = puVar12[-4];
          uVar5 = uVar2 + uVar16 + unaff_r6;
          puVar12[-4] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar13 + 4,puVar9,num,puVar13[4] * iVar11);
          uVar16 = puVar12[-3];
          uVar5 = uVar2 + uVar16 + unaff_r6;
          puVar12[-3] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar13 + 5,puVar9,num,puVar13[5] * iVar11);
          uVar16 = puVar12[-2];
          puVar7 = puVar13 + 8;
          uVar5 = uVar2 + uVar16 + unaff_r6;
          puVar12[-2] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar13 + 6,puVar9,num,puVar13[6] * iVar11);
          uVar16 = puVar12[-1];
          uVar5 = uVar2 + uVar16 + unaff_r6;
          puVar12[-1] = uVar5;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          uVar2 = bn_mul_add_words(puVar6,puVar9,num,puVar13[7] * iVar11);
          uVar16 = *puVar12;
          uVar5 = uVar2 + uVar16 + unaff_r6;
          if (uVar16 != uVar5) {
            unaff_r6 = 1;
          }
          *puVar12 = uVar5;
          if (uVar16 < uVar5) {
            unaff_r6 = 0;
          }
          puVar13 = puVar7;
          puVar12 = puVar12 + 8;
          puVar6 = puVar6 + 8;
        } while (iVar15 != (num - 9U & 0xfffffff8) + 8);
      }
      puVar12 = puVar7 + num + -1;
      do {
        iVar15 = iVar15 + 1;
        uVar2 = bn_mul_add_words(puVar7,puVar9,num,*puVar7 * iVar11);
        puVar12 = puVar12 + 1;
        uVar16 = *puVar12;
        uVar5 = uVar2 + unaff_r6 + uVar16;
        *puVar12 = uVar5;
        if (uVar16 != uVar5) {
          unaff_r6 = 1;
        }
        if (uVar16 < uVar5) {
          unaff_r6 = 0;
        }
        puVar7 = puVar7 + 1;
      } while (iVar15 < num);
    }
    if ((num <= param_1->dmax) || (pBVar3 = bn_expand2(param_1,num), pBVar3 != (BIGNUM *)0x0)) {
      puVar7 = param_2->d;
      iVar11 = param_2->neg;
      puVar13 = param_1->d;
      param_1->top = num;
      puVar7 = puVar7 + num;
      param_1->neg = iVar11;
      uVar2 = bn_sub_words(puVar13,puVar7,puVar9,num);
      uVar5 = unaff_r6 - uVar2;
      if (0 < num) {
        if (num < 9) {
          iVar11 = 0;
        }
        else {
          iVar11 = 0;
          puVar9 = puVar7 + 0x10;
          puVar6 = puVar13 + 0x10;
          do {
            iVar11 = iVar11 + 8;
            HintPreloadData(puVar9);
            HintPreloadData(puVar6);
            puVar6[-0x10] = (puVar6[-0x10] ^ puVar9[-0x10]) & uVar5 ^ puVar6[-0x10];
            puVar9[-0x10] = 0;
            puVar6[-0xf] = (puVar6[-0xf] ^ puVar9[-0xf]) & uVar5 ^ puVar6[-0xf];
            puVar9[-0xf] = 0;
            puVar6[-0xe] = (puVar6[-0xe] ^ puVar9[-0xe]) & uVar5 ^ puVar6[-0xe];
            puVar9[-0xe] = 0;
            puVar6[-0xd] = (puVar6[-0xd] ^ puVar9[-0xd]) & uVar5 ^ puVar6[-0xd];
            puVar9[-0xd] = 0;
            puVar6[-0xc] = (puVar6[-0xc] ^ puVar9[-0xc]) & uVar5 ^ puVar6[-0xc];
            puVar9[-0xc] = 0;
            puVar6[-0xb] = (puVar6[-0xb] ^ puVar9[-0xb]) & uVar5 ^ puVar6[-0xb];
            puVar9[-0xb] = 0;
            puVar6[-10] = (puVar6[-10] ^ puVar9[-10]) & uVar5 ^ puVar6[-10];
            puVar9[-10] = 0;
            puVar6[-9] = (puVar6[-9] ^ puVar9[-9]) & uVar5 ^ puVar6[-9];
            puVar9[-9] = 0;
            puVar9 = puVar9 + 8;
            puVar6 = puVar6 + 8;
          } while (iVar11 != (num - 9U & 0xfffffff8) + 8);
        }
        puVar8 = puVar7 + iVar11 + 0x3fffffff;
        puVar12 = puVar13 + iVar11 + 0x3fffffff;
        do {
          puVar12 = puVar12 + 1;
          iVar11 = iVar11 + 1;
          puVar8 = puVar8 + 1;
          *puVar12 = (*puVar8 ^ *puVar12) & uVar5 ^ *puVar12;
          *puVar8 = 0;
        } while (iVar11 < num);
      }
      return 1;
    }
  }
  return 0;
}
