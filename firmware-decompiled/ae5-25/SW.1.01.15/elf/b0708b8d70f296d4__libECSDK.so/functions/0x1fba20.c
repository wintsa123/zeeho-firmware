// 功能：实现 BN_mod_exp_mont：处理相关业务逻辑；调用 BN_mod_exp_mont_consttime、ERR_put_error、BN_num_bits、BN_set_word、BN_CTX_start，使用字符串 "bn_exp.c"，并访问全局量 LAB_001fbae6，根据条件分支处理。
// 名称：BN_mod_exp_mont
// 地址：0x1fba20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *a_00;
  BIGNUM *pBVar3;
  int iVar4;
  ulong *puVar5;
  int iVar6;
  BIGNUM *pBVar7;
  ulong *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  BIGNUM **ppBVar12;
  uint uVar13;
  BN_MONT_CTX *local_b4;
  int local_b0;
  BN_MONT_CTX *local_ac;
  BIGNUM *local_a8 [33];

  if (((p->flags << 0x1d < 0) || (a->flags << 0x1d < 0)) || ((m->flags & 4U) != 0)) {
    iVar1 = BN_mod_exp_mont_consttime(r,a,p,m,ctx,m_ctx);
    return iVar1;
  }
  uVar13 = 0;
  if ((m->top < 1) || (-1 < (int)(*m->d << 0x1f))) {
    ERR_put_error(3,0x6d,0x66,"bn_exp.c",0x1ae);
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
  pBVar2 = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar3 = BN_CTX_get(ctx);
  local_a8[0] = pBVar3;
  if (pBVar3 == (BIGNUM *)0x0 || (pBVar2 == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0))
  goto LAB_001fbae6;
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_b4 = BN_MONT_CTX_new();
    if (local_b4 == (BN_MONT_CTX *)0x0) goto LAB_001fbae6;
    iVar4 = BN_MONT_CTX_set(local_b4,m,ctx);
    if (iVar4 != 0) goto LAB_001fbaf8;
    uVar13 = 0;
  }
  else {
    local_b4 = m_ctx;
LAB_001fbaf8:
    if (a->neg == 0) {
      iVar4 = BN_ucmp(a,m);
      if (-1 < iVar4) goto LAB_001fbb08;
LAB_001fbb18:
      if (a->top == 0) {
        uVar13 = 1;
        BN_set_word(r,0);
      }
      else {
        iVar4 = bn_to_mont_fixed_top(pBVar3,a,local_b4,ctx);
        if (iVar4 != 0) {
          if (iVar1 < 0x2a0) {
            if (0xef < iVar1) {
              local_b0 = 5;
              goto LAB_001fbb6c;
            }
            if (0x4f < iVar1) {
              local_b0 = 4;
              goto LAB_001fbb6c;
            }
            if (0x17 < iVar1) {
              local_b0 = 3;
              goto LAB_001fbb6c;
            }
            local_b0 = 1;
          }
          else {
            local_b0 = 6;
LAB_001fbb6c:
            iVar4 = bn_mul_mont_fixed_top(pBVar2,pBVar3,pBVar3,local_b4,ctx);
            if (iVar4 == 0) goto LAB_001fbb26;
            ppBVar12 = local_a8;
            do {
              pBVar3 = BN_CTX_get(ctx);
              ppBVar12[1] = pBVar3;
              if (pBVar3 == (BIGNUM *)0x0) goto LAB_001fbb26;
              pBVar7 = *ppBVar12;
              ppBVar12 = ppBVar12 + 1;
              iVar4 = bn_mul_mont_fixed_top(pBVar3,pBVar7,pBVar2,local_b4,ctx);
              if (iVar4 == 0) goto LAB_001fbb26;
            } while ((BIGNUM **)((int)local_a8 + (4 << (local_b0 - 1U & 0xff)) + -4) != ppBVar12);
          }
          iVar4 = m->top;
          iVar1 = iVar1 + -1;
          puVar8 = m->d;
          if ((int)puVar8[iVar4 + 0x3fffffff] < 0) {
            if (a_00->dmax < iVar4) {
              pBVar2 = bn_expand2(a_00,iVar4);
              if (pBVar2 == (BIGNUM *)0x0) goto LAB_001fbb26;
              puVar8 = m->d;
            }
            puVar5 = a_00->d;
            *puVar5 = -*puVar8;
            for (iVar9 = 1; iVar9 < iVar4; iVar9 = iVar9 + 1) {
              puVar5[iVar9] = ~puVar8[iVar9];
            }
            a_00->top = iVar4;
          }
          else {
            pBVar2 = BN_value_one();
            iVar4 = bn_to_mont_fixed_top(a_00,pBVar2,local_b4,ctx);
            if (iVar4 == 0) goto LAB_001fbb26;
          }
          bVar11 = true;
          while( true ) {
            while (iVar4 = BN_is_bit_set(p,iVar1), iVar4 != 0) {
              uVar10 = 1;
              iVar4 = 0;
              local_ac = m_ctx;
              for (iVar9 = 1; (m_ctx = local_ac, iVar9 != local_b0 && (-1 < iVar1 - iVar9));
                  iVar9 = iVar9 + 1) {
                iVar6 = BN_is_bit_set(p,iVar1 - iVar9);
                if (iVar6 != 0) {
                  uVar10 = uVar10 << (iVar9 - iVar4 & 0xffU) | 1;
                  iVar4 = iVar9;
                }
              }
              iVar9 = 0;
              if (!bVar11) {
                do {
                  iVar9 = iVar9 + 1;
                  iVar6 = bn_mul_mont_fixed_top(a_00,a_00,a_00,local_b4,ctx);
                  if (iVar6 == 0) goto LAB_001fbb26;
                } while (iVar9 <= iVar4);
              }
              iVar9 = bn_mul_mont_fixed_top(a_00,a_00,local_a8[(int)uVar10 >> 1],local_b4,ctx);
              if (iVar9 == 0) goto LAB_001fbb26;
              iVar1 = iVar1 - (iVar4 + 1);
              if (iVar1 < 0) goto LAB_001fbc48;
              bVar11 = false;
            }
            if ((!bVar11) &&
               (iVar4 = bn_mul_mont_fixed_top(a_00,a_00,a_00,local_b4,ctx), iVar4 == 0))
            goto LAB_001fbb26;
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
          }
LAB_001fbc48:
          iVar1 = BN_from_montgomery(r,a_00,local_b4,ctx);
          uVar13 = (uint)(iVar1 != 0);
        }
      }
    }
    else {
LAB_001fbb08:
      iVar4 = BN_nnmod(pBVar3,a,m,ctx);
      a = pBVar3;
      if (iVar4 != 0) goto LAB_001fbb18;
    }
LAB_001fbb26:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_001fbae6;
  }
  BN_MONT_CTX_free(local_b4);
LAB_001fbae6:
  BN_CTX_end(ctx);
  return uVar13;
}
