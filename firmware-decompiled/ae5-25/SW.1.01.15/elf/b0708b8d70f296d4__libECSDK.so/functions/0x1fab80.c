// 功能：实现 BN_div：处理相关业务逻辑；调用 ERR_put_error、BN_ucmp、BN_copy、BN_set_word、BN_CTX_start，使用字符串 "bn_div.c"，并访问全局量 LAB_001fac38，根据条件分支处理。
// 名称：BN_div
// 地址：0x1fab80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  longlong lVar1;
  BIGNUM *pBVar2;
  BIGNUM *r;
  BIGNUM *r_00;
  uint uVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint w;
  ulong *puVar13;
  bool bVar14;
  int local_84;
  int local_80;
  int local_7c;
  ulong *local_74;
  uint local_64;
  BIGNUM local_3c;

  if ((0 < m->top) && (m->d[m->top + 0x3fffffff] == 0)) {
LAB_001fac38:
    ERR_put_error(3,0x6b,0x6b,"bn_div.c",0xcf);
    return 0;
  }
  iVar9 = d->top;
  if (iVar9 < 1) {
    if ((m->flags << 0x1d < 0) || (d->flags << 0x1d < 0)) {
      if (iVar9 == 0) goto LAB_001fac5c;
      goto LAB_001fabc0;
    }
    if (iVar9 == 0) {
LAB_001fac5c:
      ERR_put_error(3,0x6b,0x67,"bn_div.c",0xe5);
      return 0;
    }
LAB_001fac88:
    iVar9 = BN_ucmp(m,d);
    if (iVar9 < 0) {
      if ((rem != (BIGNUM *)0x0) && (pBVar2 = BN_copy(rem,m), pBVar2 == (BIGNUM *)0x0)) {
        return 0;
      }
      if (dv == (BIGNUM *)0x0) {
        return 1;
      }
      BN_set_word(dv,0);
      return 1;
    }
    local_84 = 0;
  }
  else {
    if (d->d[iVar9 + 0x3fffffff] == 0) goto LAB_001fac38;
    if ((-1 < m->flags << 0x1d) && (-1 < d->flags << 0x1d)) goto LAB_001fac88;
LAB_001fabc0:
    local_84 = 1;
  }
  BN_CTX_start(ctx);
  pBVar2 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  if (dv == (BIGNUM *)0x0) {
    dv = BN_CTX_get(ctx);
  }
  if ((dv == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0) ||
     (pBVar2 == (BIGNUM *)0x0 || r == (BIGNUM *)0x0)) goto LAB_001fac2a;
  uVar3 = BN_num_bits(d);
  uVar10 = uVar3 & 0x1f;
  if (-1 < (int)-uVar3) {
    uVar10 = -(-uVar3 & 0x1f);
  }
  iVar9 = BN_lshift(r_00,d,0x20 - uVar10);
  if (iVar9 == 0) goto LAB_001fac2a;
  r_00->neg = 0;
  iVar9 = BN_lshift(r,m,0x40 - uVar10);
  if (iVar9 == 0) goto LAB_001fac2a;
  local_7c = r->top;
  r->neg = 0;
  local_80 = r_00->top;
  iVar9 = r->dmax;
  if (local_84 == 0) {
    local_3c.d = r->d;
  }
  else if (local_80 + 1 < local_7c) {
    if (iVar9 <= local_7c) {
      pBVar4 = bn_expand2(r,local_7c + 1);
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_001fac2a;
      local_7c = r->top;
    }
    local_3c.d = r->d;
    local_3c.d[local_7c] = 0;
    iVar9 = r->dmax;
    local_7c = r->top + 1;
    r->top = local_7c;
    local_80 = r_00->top;
  }
  else {
    if (local_80 + 1 < iVar9) {
      local_3c.d = r->d;
LAB_001faf18:
      puVar13 = local_3c.d + local_7c;
      do {
        *puVar13 = 0;
        local_7c = local_7c + 1;
        iVar9 = r_00->top;
        puVar13 = puVar13 + 1;
      } while (local_7c <= iVar9 + 1);
    }
    else {
      pBVar4 = bn_expand2(r,local_80 + 2);
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_001fac2a;
      iVar9 = r_00->top;
      local_3c.d = r->d;
      local_7c = r->top;
      if (local_7c <= iVar9 + 1) goto LAB_001faf18;
    }
    local_7c = iVar9 + 2;
    iVar9 = r->dmax;
    r->top = local_7c;
    local_80 = r_00->top;
  }
  iVar7 = local_7c - local_80;
  local_3c.dmax = iVar9 - iVar7;
  local_3c.d = local_3c.d + iVar7;
  local_3c.neg = 0;
  local_3c.flags = 2;
  uVar3 = r_00->d[local_80 + 0x3fffffff];
  if (local_80 != 1) {
    uVar11 = r_00->d[local_80 + 0x3ffffffe];
  }
  else {
    local_64 = 0;
    uVar11 = 1;
  }
  if (local_80 != 1) {
    local_64 = uVar11;
  }
  puVar13 = r->d;
  dv->neg = m->neg ^ d->neg;
  local_3c.top = local_80;
  if ((dv->dmax <= iVar7) && (pBVar4 = bn_expand2(dv,iVar7 + 1), pBVar4 == (BIGNUM *)0x0)) {
LAB_001fac2a:
    BN_CTX_end(ctx);
    return 0;
  }
  iVar9 = pBVar2->dmax;
  dv->top = iVar7 - local_84;
  puVar8 = dv->d;
  if ((iVar9 <= local_80) && (pBVar4 = bn_expand2(pBVar2,local_80 + 1), pBVar4 == (BIGNUM *)0x0))
  goto LAB_001fac2a;
  local_74 = puVar8 + iVar7 + -1;
  if (local_84 == 0) {
    iVar9 = BN_ucmp(&local_3c,r_00);
    if (iVar9 < 0) {
      iVar9 = dv->top + -1;
      dv->top = iVar9;
      goto LAB_001fad90;
    }
    bn_sub_words(local_3c.d,local_3c.d,r_00->d,local_80);
    puVar8[iVar7 + -1] = 1;
  }
  iVar9 = dv->top;
LAB_001fad90:
  if (iVar9 == 0) {
    dv->neg = 0;
  }
  else {
    local_74 = local_74 + -1;
  }
  if (1 < iVar7) {
    iVar9 = 0;
    puVar13 = puVar13 + local_7c + 0x3fffffff;
    do {
      if (uVar3 == *puVar13) {
        w = 0xffffffff;
      }
      else {
        uVar11 = puVar13[-1];
        w = __aeabi_uldivmod(uVar11,*puVar13,uVar3,0);
        uVar12 = uVar11 - uVar3 * w;
        lVar1 = (ulonglong)w * (ulonglong)local_64;
        uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
        bVar14 = uVar5 <= uVar12;
        if (uVar12 == uVar5) {
          bVar14 = (uint)lVar1 <= puVar13[-2];
        }
        while ((!bVar14 && (w = w - 1, !CARRY4(uVar3,uVar12)))) {
          uVar12 = uVar3 + uVar12;
          uVar5 = (uint)lVar1 - local_64;
          uVar6 = (int)((ulonglong)lVar1 >> 0x20) - (uint)((uint)lVar1 < local_64);
          lVar1 = CONCAT44(uVar6,uVar5);
          bVar14 = uVar6 <= uVar12;
          if (uVar12 == uVar6) {
            bVar14 = uVar5 <= puVar13[-2];
          }
        }
      }
      uVar11 = bn_mul_words(pBVar2->d,r_00->d,local_80,w);
      local_3c.d = local_3c.d + -1;
      pBVar2->d[local_80 + 0x40000000] = uVar11;
      uVar11 = bn_sub_words(local_3c.d,local_3c.d,pBVar2->d,local_80 + 1);
      if (uVar11 != 0) {
        w = w - 1;
        uVar11 = bn_add_words(local_3c.d,local_3c.d,r_00->d,local_80);
        if (uVar11 != 0) {
          *puVar13 = *puVar13 + 1;
        }
      }
      iVar9 = iVar9 + 1;
      *local_74 = w;
      puVar13 = puVar13 + -1;
      local_74 = local_74 + -1;
    } while (iVar9 != iVar7 + -1);
  }
  iVar9 = r->top;
  if (0 < iVar9) {
    puVar13 = r->d + iVar9 + 0x3fffffff;
    do {
      if (*puVar13 != 0) break;
      iVar9 = iVar9 + -1;
      puVar13 = puVar13 + -1;
    } while (iVar9 != 0);
    r->top = iVar9;
  }
  if (iVar9 == 0) {
    r->neg = 0;
  }
  if (rem != (BIGNUM *)0x0) {
    iVar9 = m->neg;
    BN_rshift(rem,r,0x40 - uVar10);
    if (rem->top != 0) {
      rem->neg = iVar9;
    }
  }
  if (local_84 != 0) {
    iVar9 = dv->top;
    if (0 < iVar9) {
      puVar13 = dv->d + iVar9 + 0x3fffffff;
      do {
        if (*puVar13 != 0) break;
        iVar9 = iVar9 + -1;
        puVar13 = puVar13 + -1;
      } while (iVar9 != 0);
      dv->top = iVar9;
    }
    if (iVar9 == 0) {
      dv->neg = 0;
    }
  }
  BN_CTX_end(ctx);
  return 1;
}
