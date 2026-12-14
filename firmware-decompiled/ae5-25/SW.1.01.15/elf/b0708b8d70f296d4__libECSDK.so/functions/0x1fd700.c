// 功能：实现 BN_div_recp：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_ucmp、BN_set_word、BN_copy，使用字符串 "bn_recp.c"，并访问全局量 LAB_001fd74c，根据条件分支处理。
// 名称：BN_div_recp
// 地址：0x1fd700
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_div_recp(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BN_RECP_CTX *recp,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  BIGNUM *r;
  int iVar2;
  int iVar3;

  BN_CTX_start(ctx);
  pBVar1 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  if (dv == (BIGNUM *)0x0) {
    dv = BN_CTX_get(ctx);
  }
  if (rem == (BIGNUM *)0x0) {
    rem = BN_CTX_get(ctx);
  }
  if ((r != (BIGNUM *)0x0 && pBVar1 != (BIGNUM *)0x0) &&
     (dv != (BIGNUM *)0x0 && rem != (BIGNUM *)0x0)) {
    iVar3 = BN_ucmp(m,&recp->N);
    if (iVar3 < 0) {
      BN_set_word(dv,0);
      pBVar1 = BN_copy(rem,m);
      iVar3 = 0;
      if (pBVar1 != (BIGNUM *)0x0) {
        BN_CTX_end(ctx);
        return 1;
      }
      goto LAB_001fd74c;
    }
    iVar2 = BN_num_bits(m);
    iVar3 = recp->num_bits * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    iVar2 = iVar3;
    if (recp->shift != iVar3) {
      iVar2 = BN_reciprocal(&recp->Nr,&recp->N,iVar3,ctx);
      recp->shift = iVar2;
    }
    if ((((iVar2 != -1) && (iVar2 = BN_rshift(pBVar1,m,recp->num_bits), iVar2 != 0)) &&
        (iVar2 = BN_mul(r,pBVar1,&recp->Nr,ctx), iVar2 != 0)) &&
       (iVar3 = BN_rshift(dv,r,iVar3 - recp->num_bits), iVar3 != 0)) {
      dv->neg = 0;
      iVar3 = BN_mul(r,&recp->N,dv,ctx);
      if ((iVar3 != 0) && (iVar3 = BN_usub(rem,m,r), iVar3 != 0)) {
        rem->neg = 0;
        iVar3 = 4;
        do {
          iVar2 = BN_ucmp(rem,&recp->N);
          if (iVar2 < 0) {
            iVar3 = 0;
            if (rem->top != 0) {
              iVar3 = m->neg;
            }
            rem->neg = iVar3;
            iVar3 = 1;
            dv->neg = m->neg ^ (recp->N).neg;
            goto LAB_001fd74c;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            ERR_put_error(3,0x82,0x65,"bn_recp.c",0xce);
            iVar3 = 0;
            goto LAB_001fd74c;
          }
          iVar2 = BN_usub(rem,rem,&recp->N);
        } while ((iVar2 != 0) && (iVar2 = BN_add_word(dv,1), iVar2 != 0));
      }
    }
  }
  iVar3 = 0;
LAB_001fd74c:
  BN_CTX_end(ctx);
  return iVar3;
}
