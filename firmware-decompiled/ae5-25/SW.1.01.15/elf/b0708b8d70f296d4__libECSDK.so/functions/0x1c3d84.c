// 功能：实现 BN_lshift：处理相关业务逻辑；调用 ERR_put_error、bn_expand2、HintPreloadData、memset，使用字符串 "bn_shift.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_lshift
// 地址：0x1c3d84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_lshift(BIGNUM *r,BIGNUM *a,int n)

{
  ulong *puVar1;
  BIGNUM *pBVar2;
  int iVar3;
  ulong *puVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;

  if (n < 0) {
    ERR_put_error(3,0x91,0x77,"bn_shift.c",0x8d);
    return 0;
  }
  iVar8 = n >> 5;
  iVar3 = a->top + iVar8;
  r->neg = a->neg;
  if (r->dmax <= iVar3) {
    pBVar2 = bn_expand2(r,iVar3 + 1);
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar3 = a->top + iVar8;
  }
  puVar7 = a->d;
  uVar5 = n & 0x1f;
  puVar1 = r->d;
  puVar1[iVar3] = 0;
  if (uVar5 == 0) {
    iVar3 = a->top;
    uVar5 = iVar3 - 1;
    if (-1 < (int)uVar5) {
      if (8 < iVar3) {
        puVar4 = puVar1 + iVar3 + iVar8;
        puVar6 = puVar7 + iVar3 + 0x3fffffeb;
        do {
          uVar5 = uVar5 - 8;
          HintPreloadData(puVar6);
          puVar4[-1] = puVar6[0x14];
          puVar4[-2] = puVar6[0x13];
          puVar4[-3] = puVar6[0x12];
          puVar4[-4] = puVar6[0x11];
          puVar4[-5] = puVar6[0x10];
          puVar4[-6] = puVar6[0xf];
          puVar4[-7] = puVar6[0xe];
          puVar4 = puVar4 + -8;
          *puVar4 = puVar6[0xd];
          puVar6 = puVar6 + -8;
        } while (uVar5 != (iVar3 - 9U & 7));
      }
      puVar4 = puVar1 + iVar8 + uVar5 + 1;
      puVar7 = puVar7 + uVar5;
      do {
        puVar4 = puVar4 + -1;
        *puVar4 = *puVar7;
        bVar15 = uVar5 != 0;
        uVar5 = uVar5 - 1;
        puVar7 = puVar7 + -1;
      } while (bVar15);
    }
  }
  else {
    iVar3 = a->top;
    uVar9 = iVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar14 = 0x20 - uVar5;
      uVar12 = puVar1[iVar3 + iVar8];
      if (8 < iVar3) {
        puVar6 = puVar1 + iVar8 + uVar9 + 0x3ffffff5;
        puVar4 = puVar7 + iVar3 + 0x3ffffff3;
        do {
          uVar10 = puVar4[0xc];
          uVar9 = uVar9 - 8;
          HintPreloadData(puVar4);
          HintPreloadData(puVar6);
          uVar11 = uVar10 << uVar5;
          puVar6[0xb] = uVar11;
          puVar6[0xc] = uVar10 >> (uVar14 & 0xff) | uVar12;
          uVar12 = puVar4[0xb];
          uVar13 = uVar12 << uVar5;
          puVar6[10] = uVar13;
          puVar6[0xb] = uVar12 >> (uVar14 & 0xff) | uVar11;
          uVar12 = puVar4[10];
          uVar10 = uVar12 << uVar5;
          puVar6[9] = uVar10;
          puVar6[10] = uVar12 >> (uVar14 & 0xff) | uVar13;
          uVar12 = puVar4[9];
          uVar11 = uVar12 << uVar5;
          puVar6[8] = uVar11;
          puVar6[9] = uVar12 >> (uVar14 & 0xff) | uVar10;
          uVar12 = puVar4[8];
          uVar10 = uVar12 << uVar5;
          puVar6[7] = uVar10;
          puVar6[8] = uVar12 >> (uVar14 & 0xff) | uVar11;
          uVar12 = puVar4[7];
          uVar11 = uVar12 << uVar5;
          puVar6[6] = uVar11;
          puVar6[7] = uVar12 >> (uVar14 & 0xff) | uVar10;
          uVar12 = puVar4[6];
          uVar10 = uVar12 << uVar5;
          puVar6[5] = uVar10;
          puVar6[6] = uVar12 >> (uVar14 & 0xff) | uVar11;
          uVar11 = puVar4[5];
          uVar12 = uVar11 << uVar5;
          puVar6[4] = uVar12;
          puVar6[5] = uVar11 >> (uVar14 & 0xff) | uVar10;
          puVar6 = puVar6 + -8;
          puVar4 = puVar4 + -8;
        } while (uVar9 != (iVar3 - 9U & 7));
      }
      puVar4 = puVar1 + iVar8 + uVar9 + 1;
      puVar7 = puVar7 + uVar9;
      do {
        uVar9 = uVar9 - 1;
        uVar10 = *puVar7 >> (uVar14 & 0xff) | uVar12;
        uVar12 = *puVar7 << uVar5;
        *puVar4 = uVar10;
        puVar4 = puVar4 + -1;
        *puVar4 = uVar12;
        puVar7 = puVar7 + -1;
      } while (uVar9 != 0xffffffff);
    }
  }
  memset(puVar1,0,iVar8 << 2);
  iVar8 = iVar8 + a->top;
  iVar3 = iVar8 + 1;
  r->top = iVar3;
  if (0 < iVar3) {
    puVar1 = r->d + iVar8;
    do {
      if (*puVar1 != 0) break;
      iVar3 = iVar3 + -1;
      puVar1 = puVar1 + -1;
    } while (iVar3 != 0);
    r->top = iVar3;
  }
  if (iVar3 == 0) {
    r->neg = 0;
  }
  return 1;
}
