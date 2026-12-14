// 功能：实现 BN_GF2m_mod_arr：处理相关业务逻辑；调用 BN_set_word、bn_expand2，操作全局量 LAB_0021d8bc，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_arr
// 地址：0x21d7e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 BN_GF2m_mod_arr(BIGNUM *param_1,BIGNUM *param_2,uint *param_3)

{
  ulong *puVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  ulong *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong *puVar11;
  uint *puVar12;
  uint uVar13;

  uVar3 = *param_3;
  if (uVar3 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  if (param_2 == param_1) {
    puVar1 = param_1->d;
    iVar10 = param_1->top;
  }
  else {
    iVar10 = param_2->top;
    if (param_1->dmax < iVar10) {
      pBVar2 = bn_expand2(param_1,iVar10);
      if (pBVar2 == (BIGNUM *)0x0) {
        return 0;
      }
      iVar10 = param_2->top;
    }
    puVar1 = param_1->d;
    if (0 < iVar10) {
      puVar11 = puVar1 + -1;
      iVar6 = 0;
      puVar4 = param_2->d + -1;
      do {
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar4;
        iVar10 = param_2->top;
      } while (iVar6 < iVar10);
    }
    param_1->top = iVar10;
    uVar3 = *param_3;
  }
  iVar10 = iVar10 + -1;
  uVar5 = uVar3 & ~((int)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar5 = uVar3 + 0x1f;
  }
  iVar6 = (int)uVar5 >> 5;
joined_r0x0021d83c:
  if (iVar6 < iVar10) {
    do {
      uVar3 = puVar1[iVar10];
      if (uVar3 == 0) {
        iVar10 = iVar10 + -1;
      }
      else {
        puVar1[iVar10] = 0;
        uVar5 = param_3[1];
        if (uVar5 != 0) {
          puVar12 = param_3 + 1;
          do {
            while( true ) {
              uVar5 = *param_3 - uVar5;
              uVar13 = uVar5 & 0x1f;
              if (-1 < (int)-uVar5) {
                uVar13 = -(-uVar5 & 0x1f);
              }
              uVar9 = uVar5 & ~((int)uVar5 >> 0x20);
              if ((int)uVar5 < 0) {
                uVar9 = uVar5 + 0x1f;
              }
              iVar7 = iVar10 - ((int)uVar9 >> 5);
              puVar1[iVar7] = puVar1[iVar7] ^ uVar3 >> (uVar13 & 0xff);
              if (uVar13 == 0) break;
              puVar1[iVar7 + -1] = puVar1[iVar7 + -1] ^ uVar3 << (0x20 - uVar13 & 0xff);
              puVar12 = puVar12 + 1;
              uVar5 = *puVar12;
              if (uVar5 == 0) goto LAB_0021d8bc;
            }
            puVar12 = puVar12 + 1;
            uVar5 = *puVar12;
          } while (uVar5 != 0);
        }
LAB_0021d8bc:
        iVar7 = iVar10 - iVar6;
        uVar5 = -*param_3;
        uVar13 = *param_3 & 0x1f;
        if (-1 < (int)uVar5) {
          uVar13 = -(uVar5 & 0x1f);
        }
        puVar1[iVar7] = puVar1[iVar7] ^ uVar3 >> (uVar13 & 0xff);
        if (uVar13 != 0) goto code_r0x0021d8ec;
      }
      if (iVar10 <= iVar6) break;
    } while( true );
  }
  if (iVar6 == iVar10) {
    uVar13 = puVar1[iVar6];
    uVar3 = -*param_3;
    uVar5 = *param_3 & 0x1f;
    if (-1 < (int)uVar3) {
      uVar5 = -(uVar3 & 0x1f);
    }
    uVar3 = uVar13 >> (uVar5 & 0xff);
    while (uVar3 != 0) {
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = (uVar13 << (0x20 - uVar5 & 0xff)) >> (0x20 - uVar5 & 0xff);
      }
      puVar1[iVar6] = uVar8;
      *puVar1 = *puVar1 ^ uVar3;
      uVar5 = param_3[1];
      if (uVar5 != 0) {
        puVar12 = param_3 + 1;
        do {
          uVar13 = uVar5 & 0x1f;
          if (-1 < (int)-uVar5) {
            uVar13 = -(-uVar5 & 0x1f);
          }
          uVar9 = uVar5 & ~((int)uVar5 >> 0x20);
          if ((int)uVar5 < 0) {
            uVar9 = uVar5 + 0x1f;
          }
          iVar10 = (int)uVar9 >> 5;
          puVar1[iVar10] = puVar1[iVar10] ^ uVar3 << (uVar13 & 0xff);
          if ((uVar13 != 0) && (uVar5 = uVar3 >> (0x20 - uVar13 & 0xff), uVar5 != 0)) {
            puVar1[iVar10 + 1] = puVar1[iVar10 + 1] ^ uVar5;
          }
          puVar12 = puVar12 + 1;
          uVar5 = *puVar12;
        } while (uVar5 != 0);
      }
      uVar13 = puVar1[iVar6];
      uVar3 = -*param_3;
      uVar5 = *param_3 & 0x1f;
      if (-1 < (int)uVar3) {
        uVar5 = -(uVar3 & 0x1f);
      }
      uVar3 = uVar13 >> (uVar5 & 0xff);
    }
  }
  iVar10 = param_1->top;
  if (0 < iVar10) {
    puVar1 = puVar1 + iVar10 + 0x3fffffff;
    do {
      if (*puVar1 != 0) break;
      iVar10 = iVar10 + -1;
      puVar1 = puVar1 + -1;
    } while (iVar10 != 0);
    param_1->top = iVar10;
  }
  if (iVar10 == 0) {
    param_1->neg = 0;
    return 1;
  }
  return 1;
code_r0x0021d8ec:
  puVar1[iVar7 + -1] = uVar3 << (0x20 - uVar13 & 0xff) ^ puVar1[iVar7 + -1];
  goto joined_r0x0021d83c;
}
