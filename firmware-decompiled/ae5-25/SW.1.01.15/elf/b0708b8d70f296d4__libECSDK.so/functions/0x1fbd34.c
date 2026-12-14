// 功能：实现 BN_mod_exp_mont_word：处理相关业务逻辑；调用 ERR_put_error、__aeabi_uidivmod、BN_num_bits、BN_set_word、BN_CTX_start，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fbd8c，根据条件分支处理。
// 名称：BN_mod_exp_mont_word
// 地址：0x1fbd34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont_word(BIGNUM *r,ulong a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *a_00;
  BIGNUM *rem;
  int iVar3;
  ulong uVar4;
  ulong extraout_r1;
  uint uVar5;
  ulong w;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  BN_MONT_CTX *local_44;

  if ((p->flags << 0x1d < 0) || ((m->flags & 4U) != 0)) {
    ERR_put_error(3,0x75,0x42,"bn_exp.c",0x4d7);
    return 0;
  }
  if ((m->top < 1) || (uVar5 = *m->d & 1, uVar5 == 0)) {
    ERR_put_error(3,0x75,0x66,"bn_exp.c",0x4df);
    return 0;
  }
  if (m->top == 1) {
    __aeabi_uidivmod(a);
    a = extraout_r1;
  }
  iVar1 = BN_num_bits(p);
  if (iVar1 == 0) {
    if ((m->top != 1) || (*m->d != 1)) {
      iVar1 = BN_set_word(r,1);
      return iVar1;
    }
LAB_001fbd8c:
    BN_set_word(r,0);
    return 1;
  }
  if (a == 0) goto LAB_001fbd8c;
  BN_CTX_start(ctx);
  pBVar2 = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  rem = BN_CTX_get(ctx);
  uVar6 = 0;
  if (rem == (BIGNUM *)0x0 || (pBVar2 == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0)) goto LAB_001fbe1a;
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_44 = BN_MONT_CTX_new();
    if (local_44 == (BN_MONT_CTX *)0x0) goto LAB_001fbe1a;
    iVar3 = BN_MONT_CTX_set(local_44,m,ctx);
    if (iVar3 != 0) goto LAB_001fbe2c;
    uVar6 = 0;
  }
  else {
    local_44 = m_ctx;
LAB_001fbe2c:
    iVar1 = iVar1 + -2;
    if (iVar1 < 0) {
      if (a == 1) {
LAB_001fbfd8:
        iVar1 = BN_set_word(r,1);
        uVar6 = (uint)(iVar1 != 0);
      }
      else {
LAB_001fbfb2:
        iVar1 = BN_set_word(a_00,a);
        if (iVar1 != 0) {
          iVar1 = BN_mod_mul_montgomery(a_00,a_00,&local_44->RR,local_44,ctx);
          goto joined_r0x001fbfd0;
        }
      }
    }
    else {
      bVar7 = true;
      w = a;
      do {
        uVar8 = w * w;
        uVar4 = __aeabi_uidiv(uVar8,w);
        pBVar2 = rem;
        if (uVar4 == w) {
          if (!bVar7) goto LAB_001fbe78;
        }
        else {
          uVar8 = uVar5;
          if (bVar7) {
            iVar3 = BN_set_word(a_00,w);
            if ((iVar3 == 0) ||
               (iVar3 = BN_mod_mul_montgomery(a_00,a_00,&local_44->RR,local_44,ctx), iVar3 == 0))
            goto LAB_001fbf32;
          }
          else {
            iVar3 = BN_mul_word(a_00,w);
            if ((iVar3 == 0) || (iVar3 = BN_div((BIGNUM *)0x0,rem,a_00,m,ctx), iVar3 == 0))
            goto LAB_001fbf32;
            pBVar2 = a_00;
            a_00 = rem;
          }
LAB_001fbe78:
          iVar3 = BN_mod_mul_montgomery(a_00,a_00,a_00,local_44,ctx);
          if (iVar3 == 0) goto LAB_001fbf32;
          bVar7 = false;
        }
        iVar3 = BN_is_bit_set(p,iVar1);
        w = uVar8;
        rem = pBVar2;
        if (iVar3 != 0) {
          w = uVar8 * a;
          uVar4 = __aeabi_uidiv(w,a);
          if (uVar4 != uVar8) {
            if (bVar7) {
              iVar3 = BN_set_word(a_00,uVar8);
              if ((iVar3 == 0) ||
                 (iVar3 = BN_mod_mul_montgomery(a_00,a_00,&local_44->RR,local_44,ctx), iVar3 == 0))
              goto LAB_001fbf32;
              bVar7 = false;
              w = a;
            }
            else {
              iVar3 = BN_mul_word(a_00,uVar8);
              if ((iVar3 == 0) || (iVar3 = BN_div((BIGNUM *)0x0,pBVar2,a_00,m,ctx), iVar3 == 0))
              goto LAB_001fbf32;
              w = a;
              rem = a_00;
              a_00 = pBVar2;
            }
          }
        }
        bVar9 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar9);
      if (w == 1) {
        if (bVar7) goto LAB_001fbfd8;
      }
      else {
        a = w;
        if (bVar7) goto LAB_001fbfb2;
        iVar1 = BN_mul_word(a_00,w);
        if (iVar1 == 0) goto LAB_001fbf32;
        iVar1 = BN_div((BIGNUM *)0x0,rem,a_00,m,ctx);
        a_00 = rem;
joined_r0x001fbfd0:
        if (iVar1 == 0) goto LAB_001fbf32;
      }
      iVar1 = BN_from_montgomery(r,a_00,local_44,ctx);
      uVar6 = (uint)(iVar1 != 0);
    }
LAB_001fbf32:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_001fbe1a;
  }
  BN_MONT_CTX_free(local_44);
LAB_001fbe1a:
  BN_CTX_end(ctx);
  return uVar6;
}
