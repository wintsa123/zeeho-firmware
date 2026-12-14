// 功能：实现 BN_uadd：处理相关业务逻辑；调用 bn_expand2、bn_add_words、HintPreloadData，操作全局量 LAB_001c0b8a、LAB_001c0b48，根据条件分支处理，包含循环遍历。
// 名称：BN_uadd
// 地址：0x1c0a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_uadd(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  ulong uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  ulong *puVar4;
  int iVar5;
  int iVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  BIGNUM *pBVar10;
  bool bVar11;

  iVar5 = a->top;
  iVar6 = b->top;
  pBVar10 = b;
  iVar2 = iVar6;
  if (iVar5 < iVar6) {
    pBVar10 = a;
    a = b;
    iVar2 = iVar5;
    iVar5 = iVar6;
  }
  if ((r->dmax <= iVar5) && (pBVar3 = bn_expand2(r,iVar5 + 1), pBVar3 == (BIGNUM *)0x0)) {
    return 0;
  }
  puVar9 = a->d;
  puVar8 = r->d;
  iVar6 = iVar5 - iVar2;
  r->top = iVar5;
  uVar1 = bn_add_words(puVar8,puVar9,pBVar10->d,iVar2);
  puVar4 = puVar8 + iVar2;
  puVar7 = puVar9 + iVar2;
  if (uVar1 != 0) {
    if (iVar6 == 0) {
LAB_001c0b8a:
      *puVar4 = 1;
      r->top = r->top + 1;
      goto LAB_001c0b48;
    }
    uVar1 = puVar9[iVar2] + 1;
    puVar8[iVar2] = uVar1;
    while( true ) {
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
      iVar6 = iVar6 + -1;
      if (uVar1 != 0) break;
      if (iVar6 == 0) goto LAB_001c0b8a;
      uVar1 = *puVar7 + 1;
      *puVar4 = uVar1;
    }
  }
  if (iVar6 != 0 && puVar7 != puVar4) {
    iVar2 = iVar6 + -1;
    puVar8 = puVar4;
    puVar9 = puVar7;
    if (8 < iVar6) {
      do {
        puVar7 = puVar9 + 8;
        puVar4 = puVar8 + 8;
        iVar2 = iVar2 + -8;
        HintPreloadData(puVar9 + 0x1d);
        *puVar8 = *puVar9;
        puVar8[1] = puVar9[1];
        puVar8[2] = puVar9[2];
        puVar8[3] = puVar9[3];
        puVar8[4] = puVar9[4];
        puVar8[5] = puVar9[5];
        puVar8[6] = puVar9[6];
        puVar8[7] = puVar9[7];
        puVar8 = puVar4;
        puVar9 = puVar7;
      } while (7 < iVar2);
    }
    puVar4 = puVar4 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = *puVar7;
      bVar11 = iVar2 != 0;
      iVar2 = iVar2 + -1;
      puVar7 = puVar7 + 1;
    } while (bVar11);
  }
LAB_001c0b48:
  r->neg = 0;
  return 1;
}
