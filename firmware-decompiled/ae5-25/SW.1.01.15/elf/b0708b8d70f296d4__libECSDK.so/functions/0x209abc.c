// 功能：实现 DH_check：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_mod_word、BN_value_one，操作全局量 LAB_00209b64、LAB_00209b8e，根据条件分支处理，返回处理结果。
// 名称：DH_check
// 地址：0x209abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_check(DH *dh,int *codes)

{
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *pBVar1;
  BIGNUM *b;
  int iVar2;
  ulong uVar3;
  BIGNUM *a;

  *codes = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  if ((r == (BIGNUM *)0x0) || (pBVar1 = BN_CTX_get(ctx), pBVar1 == (BIGNUM *)0x0)) {
LAB_00209b64:
    iVar2 = 0;
  }
  else {
    a = dh->g;
    if (dh->q == (BIGNUM *)0x0) {
      pBVar1 = dh->p;
      if (a->top == 1) {
        if (*a->d == 2) {
          if (a->neg != 0) goto LAB_00209b8e;
          uVar3 = BN_mod_word(pBVar1,0x18);
          if (uVar3 != 0xb) goto LAB_00209c38;
          goto LAB_00209c10;
        }
        if ((*a->d != 5) || (a->neg != 0)) goto LAB_00209b8e;
        uVar3 = BN_mod_word(pBVar1,10);
        if ((uVar3 & 0xfffffffb) == 3) goto LAB_00209c10;
LAB_00209c38:
        pBVar1 = dh->p;
        *codes = *codes | 8;
      }
      else {
LAB_00209b8e:
        *codes = *codes | 4;
      }
    }
    else {
      b = BN_value_one();
      iVar2 = BN_cmp(a,b);
      if ((iVar2 < 1) || (iVar2 = BN_cmp(dh->g,dh->p), -1 < iVar2)) {
LAB_00209b0a:
        *codes = *codes | 8;
      }
      else {
        iVar2 = BN_mod_exp(r,dh->g,dh->q,dh->p,ctx);
        if (iVar2 == 0) goto LAB_00209b64;
        if (((r->top != 1) || (*r->d != 1)) || (r->neg != 0)) goto LAB_00209b0a;
      }
      iVar2 = BN_is_prime_ex(dh->q,0,ctx,(BN_GENCB *)0x0);
      if (iVar2 == 0) {
        *codes = *codes | 0x10;
      }
      iVar2 = BN_div(r,pBVar1,dh->p,dh->q,ctx);
      if (iVar2 == 0) goto LAB_00209b64;
      if (((pBVar1->top != 1) || (*pBVar1->d != 1)) || (pBVar1->neg != 0)) {
        *codes = *codes | 0x20;
      }
      if ((dh->j == (BIGNUM *)0x0) || (iVar2 = BN_cmp(dh->j,r), iVar2 == 0)) {
LAB_00209c10:
        pBVar1 = dh->p;
      }
      else {
        pBVar1 = dh->p;
        *codes = *codes | 0x40;
      }
    }
    iVar2 = BN_is_prime_ex(pBVar1,0,ctx,(BN_GENCB *)0x0);
    if (iVar2 == 0) {
      iVar2 = 1;
      *codes = *codes | 1;
      goto LAB_00209b66;
    }
    if (dh->q == (BIGNUM *)0x0) {
      iVar2 = BN_rshift1(r,dh->p);
      if (iVar2 == 0) goto LAB_00209b64;
      iVar2 = BN_is_prime_ex(r,0,ctx,(BN_GENCB *)0x0);
      if (iVar2 == 0) {
        iVar2 = 1;
        *codes = *codes | 2;
        goto LAB_00209b66;
      }
    }
    iVar2 = 1;
  }
LAB_00209b66:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar2;
}
