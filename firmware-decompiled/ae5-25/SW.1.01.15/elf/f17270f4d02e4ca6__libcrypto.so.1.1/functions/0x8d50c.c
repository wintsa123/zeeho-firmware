// 功能：实现 BN_mod_exp_mont_word：处理相关业务逻辑；调用 BN_get_flags、ERR_put_error、BN_is_odd、FUN_001714bc、BN_num_bits，使用字符串 "crypto/bn/bn_exp.c"，并访问全局量 LAB_0008d66c，根据条件分支处理。
// 名称：BN_mod_exp_mont_word
// 地址：0x8d50c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont_word(BIGNUM *r,ulong a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *rem;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong extraout_r1;
  ulong w;
  bool bVar5;
  BIGNUM *pBVar6;
  ulong w_00;
  bool bVar7;
  BN_MONT_CTX *local_3c;

  iVar1 = BN_get_flags(p,4);
  if ((iVar1 != 0) || (iVar1 = BN_get_flags(m,4), iVar1 != 0)) {
    ERR_put_error(3,0x75,0x42,"crypto/bn/bn_exp.c",0x484);
    return 0;
  }
  iVar1 = BN_is_odd(m);
  if (iVar1 == 0) {
    ERR_put_error(3,0x75,0x66,"crypto/bn/bn_exp.c",0x48c);
    return 0;
  }
  if (m->top == 1) {
    FUN_001714bc(a,*m->d);
    a = extraout_r1;
  }
  iVar1 = BN_num_bits(p);
  if (iVar1 == 0) {
    iVar1 = BN_abs_is_word(m,1);
    if (iVar1 == 0) {
      iVar1 = BN_set_word(r,1);
      return iVar1;
    }
LAB_0008d66c:
    BN_set_word(r,0);
    return 1;
  }
  if (a == 0) goto LAB_0008d66c;
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  rem = BN_CTX_get(ctx);
  if (rem == (BIGNUM *)0x0) {
    uVar4 = 0;
    local_3c = (BN_MONT_CTX *)0x0;
    goto LAB_0008d6c6;
  }
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_3c = BN_MONT_CTX_new();
    if (local_3c == (BN_MONT_CTX *)0x0) {
      uVar4 = 0;
    }
    else {
      iVar2 = BN_MONT_CTX_set(local_3c,m,ctx);
      if (iVar2 != 0) goto LAB_0008d5a2;
      uVar4 = 0;
    }
  }
  else {
    local_3c = m_ctx;
LAB_0008d5a2:
    iVar1 = iVar1 + -2;
    if (iVar1 < 0) {
      if (a == 1) {
LAB_0008d7aa:
        iVar1 = BN_set_word(r,1);
        uVar4 = (uint)(iVar1 != 0);
      }
      else {
LAB_0008d784:
        iVar1 = BN_set_word(a_00,a);
        uVar4 = 0;
        if (iVar1 != 0) {
          iVar1 = BN_to_montgomery(a_00,a_00,local_3c,ctx);
          if (iVar1 != 0) goto LAB_0008d73a;
          uVar4 = 0;
        }
      }
    }
    else {
      bVar5 = true;
      w = a;
      do {
        w_00 = w * w;
        uVar3 = FUN_00171260(w_00,w);
        pBVar6 = a_00;
        if (uVar3 != w) {
          if (bVar5) {
            iVar2 = BN_set_word(a_00,w);
            if ((iVar2 != 0) && (iVar2 = BN_to_montgomery(a_00,a_00,local_3c,ctx), iVar2 != 0)) {
              w_00 = 1;
              goto LAB_0008d5dc;
            }
          }
          else {
            iVar2 = BN_mul_word(a_00,w);
            if ((iVar2 != 0) && (iVar2 = BN_div((BIGNUM *)0x0,rem,a_00,m,ctx), iVar2 != 0)) {
              w_00 = 1;
              pBVar6 = rem;
              rem = a_00;
LAB_0008d5dc:
              iVar2 = BN_mod_mul_montgomery(pBVar6,pBVar6,pBVar6,local_3c,ctx);
              if (iVar2 != 0) {
                bVar5 = false;
                goto LAB_0008d5f2;
              }
            }
          }
          goto LAB_0008d6c0;
        }
        if (!bVar5) goto LAB_0008d5dc;
LAB_0008d5f2:
        iVar2 = BN_is_bit_set(p,iVar1);
        w = w_00;
        a_00 = pBVar6;
        if (iVar2 != 0) {
          w = a * w_00;
          uVar3 = FUN_00171260(w,a);
          if (w_00 != uVar3) {
            if (bVar5) {
              iVar2 = BN_set_word(pBVar6,w_00);
              if ((iVar2 == 0) || (iVar2 = BN_to_montgomery(pBVar6,pBVar6,local_3c,ctx), iVar2 == 0)
                 ) goto LAB_0008d6c0;
              bVar5 = false;
              w = a;
            }
            else {
              iVar2 = BN_mul_word(pBVar6,w_00);
              if ((iVar2 == 0) || (iVar2 = BN_div((BIGNUM *)0x0,rem,pBVar6,m,ctx), iVar2 == 0)) {
LAB_0008d6c0:
                uVar4 = 0;
                goto LAB_0008d6c6;
              }
              w = a;
              a_00 = rem;
              rem = pBVar6;
            }
          }
        }
        bVar7 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar7);
      if (w == 1) {
        if (bVar5) goto LAB_0008d7aa;
LAB_0008d73a:
        iVar1 = BN_from_montgomery(r,a_00,local_3c,ctx);
        uVar4 = (uint)(iVar1 != 0);
      }
      else {
        a = w;
        if (bVar5) goto LAB_0008d784;
        iVar1 = BN_mul_word(a_00,w);
        uVar4 = 0;
        if (iVar1 != 0) {
          iVar1 = BN_div((BIGNUM *)0x0,rem,a_00,m,ctx);
          uVar4 = 0;
          a_00 = rem;
          if (iVar1 != 0) goto LAB_0008d73a;
        }
      }
    }
LAB_0008d6c6:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_0008d6cc;
  }
  BN_MONT_CTX_free(local_3c);
LAB_0008d6cc:
  BN_CTX_end(ctx);
  return uVar4;
}
