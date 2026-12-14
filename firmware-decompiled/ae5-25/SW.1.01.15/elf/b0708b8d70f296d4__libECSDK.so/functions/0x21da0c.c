// 功能：实现 BN_GF2m_mod_sqr_arr：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_CTX_end、bn_expand2、HintPreloadData，操作全局量 LAB_0021dbf8，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_sqr_arr
// 地址：0x21da0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool BN_GF2m_mod_sqr_arr(undefined4 param_1,int *param_2,undefined4 param_3,BN_CTX *param_4)

{
  BIGNUM *a;
  BIGNUM *pBVar1;
  ulong *puVar2;
  uint uVar3;
  ulong *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  uint *puVar10;

  BN_CTX_start(param_4);
  a = BN_CTX_get(param_4);
  if (a == (BIGNUM *)0x0) {
LAB_0021dbf8:
    BN_CTX_end(param_4);
    return false;
  }
  iVar5 = param_2[1];
  if (a->dmax < iVar5 * 2) {
    pBVar1 = bn_expand2(a,iVar5 * 2);
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_0021dbf8;
    iVar5 = param_2[1];
  }
  if (-1 < iVar5 + -1) {
    puVar2 = a->d;
    puVar10 = (uint *)(*param_2 + iVar5 * 4);
    puVar4 = puVar2 + (iVar5 + -1) * 2 + -3;
    do {
      puVar10 = puVar10 + -1;
      uVar3 = *puVar10;
      HintPreloadData(puVar4);
      HintPreloadData(puVar4 + -1);
      puVar9 = puVar4 + -2;
      uVar7 = uVar3 >> 0x1c;
      uVar6 = uVar3 >> 0x10;
      uVar8 = uVar3 >> 0x18;
      uVar3 = uVar3 >> 0x14;
      puVar4[4] = (uVar6 & 8) << 3 | (uVar6 & 4) << 2 | uVar6 & 1 | (uVar6 & 2) << 1 |
                  ((uVar7 & 8) << 3 | (uVar7 & 4) << 2 | uVar7 & 1 | (uVar7 & 2) << 1) << 0x18 |
                  ((uVar8 & 8) << 3 | (uVar8 & 4) << 2 | uVar8 & 1 | (uVar8 & 2) << 1) << 0x10 |
                  ((uVar3 & 8) << 3 | (uVar3 & 4) << 2 | uVar3 & 1 | (uVar3 & 2) << 1) << 8;
      uVar6 = *puVar10;
      uVar8 = uVar6 >> 0xc;
      uVar3 = uVar6 >> 8;
      uVar7 = uVar6 >> 4;
      puVar4[3] = (uVar6 & 8) << 3 | (uVar6 & 4) << 2 | uVar6 & 1 | (uVar6 & 2) << 1 |
                  ((uVar8 & 8) << 3 | (uVar8 & 4) << 2 | uVar8 & 1 | (uVar8 & 2) << 1) << 0x18 |
                  (uVar3 & 1 | (uVar3 & 8) << 3 | (uVar3 & 4) << 2 | (uVar3 & 2) << 1) << 0x10 |
                  ((uVar7 & 4) << 2 | (uVar7 & 8) << 3 | uVar7 & 1 | (uVar7 & 2) << 1) << 8;
      puVar4 = puVar9;
    } while (puVar2 + -5 != puVar9);
    iVar5 = param_2[1];
  }
  iVar5 = iVar5 * 2;
  a->top = iVar5;
  if (0 < iVar5) {
    puVar4 = a->d + iVar5 + 0x3fffffff;
    do {
      if (*puVar4 != 0) break;
      iVar5 = iVar5 + -1;
      puVar4 = puVar4 + -1;
    } while (iVar5 != 0);
    a->top = iVar5;
  }
  if (iVar5 == 0) {
    a->neg = 0;
  }
  iVar5 = BN_GF2m_mod_arr(param_1,a,param_3);
  BN_CTX_end(param_4);
  return iVar5 != 0;
}
