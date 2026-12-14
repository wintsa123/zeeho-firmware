// 功能：实现 BN_mod_exp_recp：处理相关业务逻辑；调用 ERR_put_error、BN_num_bits、BN_set_word、BN_CTX_start、BN_CTX_get，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fb33e，根据条件分支处理。
// 名称：BN_mod_exp_recp
// 地址：0x1fb2a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_recp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BIGNUM **ppBVar10;
  bool bVar11;
  int local_ec;
  int local_e8;
  BN_RECP_CTX BStack_dc;
  BIGNUM *local_a8 [33];

  if (((p->flags << 0x1d < 0) || (a->flags << 0x1d < 0)) || ((m->flags & 4U) != 0)) {
    ERR_put_error(3,0x7d,0x42,"bn_exp.c",0x11f);
    return 0;
  }
  iVar1 = BN_num_bits(p);
  if (iVar1 == 0) {
    if ((m->top == 1) && (*m->d == 1)) {
      BN_set_word(r,0);
      return 1;
    }
    iVar1 = BN_set_word(r,1);
    return iVar1;
  }
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar2 = BN_CTX_get(ctx);
  iVar6 = 0;
  local_a8[0] = pBVar2;
  if (a_00 == (BIGNUM *)0x0 || pBVar2 == (BIGNUM *)0x0) goto LAB_001fb33e;
  BN_RECP_CTX_init(&BStack_dc);
  if (m->neg == 0) {
    pBVar3 = m;
  }
  else {
    pBVar3 = BN_copy(a_00,m);
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_001fb33e;
    a_00->neg = 0;
    pBVar3 = a_00;
  }
  iVar4 = BN_RECP_CTX_set(&BStack_dc,pBVar3,ctx);
  if (iVar4 < 1) goto LAB_001fb33e;
  iVar4 = BN_nnmod(pBVar2,a,m,ctx);
  if (iVar4 == 0) goto LAB_001fb33e;
  if (pBVar2->top == 0) {
    iVar6 = 1;
    BN_set_word(r,0);
    goto LAB_001fb33e;
  }
  if (iVar1 < 0x2a0) {
    if (0xef < iVar1) {
      local_ec = 5;
      local_e8 = 0x10;
      goto LAB_001fb3b4;
    }
    if (0x4f < iVar1) {
      local_ec = 4;
      local_e8 = 8;
      goto LAB_001fb3b4;
    }
    if (0x17 < iVar1) {
      local_ec = 3;
      local_e8 = 4;
      goto LAB_001fb3b4;
    }
    local_ec = 1;
  }
  else {
    local_ec = 6;
    local_e8 = 0x20;
LAB_001fb3b4:
    iVar4 = BN_mod_mul_reciprocal(a_00,pBVar2,pBVar2,&BStack_dc,ctx);
    if (iVar4 == 0) goto LAB_001fb33e;
    iVar4 = 1;
    ppBVar10 = local_a8;
    do {
      iVar4 = iVar4 + 1;
      pBVar2 = BN_CTX_get(ctx);
      ppBVar10[1] = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) {
LAB_001fb46e:
        goto LAB_001fb33e;
      }
      iVar5 = BN_mod_mul_reciprocal(pBVar2,*ppBVar10,a_00,&BStack_dc,ctx);
      if (iVar5 == 0) goto LAB_001fb46e;
      ppBVar10 = ppBVar10 + 1;
    } while (iVar4 < local_e8);
  }
  iVar4 = BN_set_word(r,1);
  if (iVar4 != 0) {
    iVar1 = iVar1 + -1;
    bVar11 = true;
    while( true ) {
      while (iVar4 = BN_is_bit_set(p,iVar1), iVar4 != 0) {
        if (local_ec == 1) {
          iVar4 = 0;
          uVar9 = 1;
        }
        else if (iVar1 + -1 < 0) {
          iVar4 = 0;
          uVar9 = 1;
        }
        else {
          uVar9 = 1;
          iVar4 = 0;
          iVar7 = 1;
          iVar5 = iVar1 + -1;
          do {
            iVar8 = iVar5 + -1;
            iVar5 = BN_is_bit_set(p,iVar5);
            if (iVar5 != 0) {
              uVar9 = uVar9 << (iVar7 - iVar4 & 0xffU) | 1;
              iVar4 = iVar7;
            }
            iVar7 = iVar7 + 1;
          } while ((iVar7 != local_ec) && (iVar5 = iVar8, iVar8 != -1));
        }
        iVar5 = 0;
        if (!bVar11) {
          do {
            iVar5 = iVar5 + 1;
            iVar7 = BN_mod_mul_reciprocal(r,r,r,&BStack_dc,ctx);
            if (iVar7 == 0) goto LAB_001fb33e;
          } while (iVar5 <= iVar4);
        }
        iVar5 = BN_mod_mul_reciprocal(r,r,local_a8[(int)uVar9 >> 1],&BStack_dc,ctx);
        if (iVar5 == 0) goto LAB_001fb33e;
        iVar1 = iVar1 - (iVar4 + 1);
        if (iVar1 < 0) goto LAB_001fb42e;
        bVar11 = false;
      }
      if ((!bVar11) && (iVar4 = BN_mod_mul_reciprocal(r,r,r,&BStack_dc,ctx), iVar4 == 0))
      goto LAB_001fb33e;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
LAB_001fb42e:
    iVar6 = 1;
  }
LAB_001fb33e:
  BN_CTX_end(ctx);
  BN_RECP_CTX_free(&BStack_dc);
  return iVar6;
}
