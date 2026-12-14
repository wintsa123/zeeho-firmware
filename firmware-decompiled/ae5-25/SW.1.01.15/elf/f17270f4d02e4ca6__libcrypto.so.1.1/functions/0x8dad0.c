// 功能：实现 BN_mod_exp2_mont：处理相关业务逻辑；调用 ERR_put_error、BN_num_bits、BN_set_word、BN_CTX_start、BN_CTX_get，使用字符串 "crypto/bn/bn_exp2.c"，并访问全局量 LAB_0008ddc6，根据条件分支处理。
// 名称：BN_mod_exp2_mont
// 地址：0x8dad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_exp2_mont(BIGNUM *r,BIGNUM *a1,BIGNUM *p1,BIGNUM *a2,BIGNUM *p2,BIGNUM *m,BN_CTX *ctx,
                    BN_MONT_CTX *m_ctx)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *r_00;
  BIGNUM *pBVar5;
  BIGNUM *rem;
  int iVar6;
  int iVar7;
  int n;
  uint uVar8;
  BIGNUM **ppBVar9;
  int iVar10;
  int n_00;
  bool bVar11;
  BIGNUM *local_158;
  BN_MONT_CTX *local_150;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  BIGNUM *local_128 [32];
  BIGNUM *local_a8 [33];

  if ((*m->d & 1) == 0) {
    ERR_put_error(3,0x76,0x66,"crypto/bn/bn_exp2.c",0x24);
    return 0;
  }
  iVar2 = BN_num_bits(p1);
  iVar3 = BN_num_bits(p2);
  if (iVar3 == 0 && iVar2 == 0) {
    iVar2 = BN_set_word(r,1);
    return iVar2;
  }
  BN_CTX_start(ctx);
  pBVar4 = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  local_128[0] = pBVar5;
  rem = BN_CTX_get(ctx);
  local_a8[0] = rem;
  if (rem == (BIGNUM *)0x0) {
    uVar8 = 0;
    local_150 = (BN_MONT_CTX *)0x0;
    goto LAB_0008ddc6;
  }
  if (m_ctx != (BN_MONT_CTX *)0x0) {
    local_150 = m_ctx;
LAB_0008db50:
    if (iVar2 < 0x2a0) {
      if (iVar2 < 0xf0) {
        if (iVar2 < 0x50) {
          if (iVar2 < 0x18) {
            local_13c = 1;
            local_138 = 1;
          }
          else {
            local_13c = 3;
            local_138 = 4;
          }
        }
        else {
          local_13c = 4;
          local_138 = 8;
        }
      }
      else {
        local_13c = 5;
        local_138 = 0x10;
      }
    }
    else {
      local_13c = 6;
      local_138 = 0x20;
    }
    if (iVar3 < 0x2a0) {
      if (iVar3 < 0xf0) {
        if (iVar3 < 0x50) {
          if (iVar3 < 0x18) {
            local_134 = 1;
            local_130 = 1;
          }
          else {
            local_134 = 3;
            local_130 = 4;
          }
        }
        else {
          local_134 = 4;
          local_130 = 8;
        }
      }
      else {
        local_134 = 5;
        local_130 = 0x10;
      }
    }
    else {
      local_134 = 6;
      local_130 = 0x20;
    }
    if (a1->neg == 0) {
      iVar6 = BN_ucmp(a1,m);
      if (-1 < iVar6) goto LAB_0008dbe2;
    }
    else {
LAB_0008dbe2:
      iVar6 = BN_div((BIGNUM *)0x0,pBVar5,a1,m,ctx);
      uVar8 = 0;
      a1 = pBVar5;
      if (iVar6 == 0) goto LAB_0008ddc6;
    }
    iVar6 = BN_is_zero(a1);
    if (iVar6 == 0) {
      iVar6 = BN_to_montgomery(pBVar5,a1,local_150,ctx);
      uVar8 = 0;
      if (iVar6 == 0) goto LAB_0008ddc6;
      if (local_13c != 1) {
        iVar6 = BN_mod_mul_montgomery(pBVar4,pBVar5,pBVar5,local_150,ctx);
        uVar8 = 0;
        if (iVar6 == 0) goto LAB_0008ddc6;
        iVar6 = 1;
        ppBVar9 = local_128;
        do {
          iVar6 = iVar6 + 1;
          pBVar5 = BN_CTX_get(ctx);
          ppBVar9[1] = pBVar5;
          if (pBVar5 == (BIGNUM *)0x0) goto LAB_0008ddc4;
          iVar7 = BN_mod_mul_montgomery(pBVar5,*ppBVar9,pBVar4,local_150,ctx);
          if (iVar7 == 0) goto LAB_0008df10;
          ppBVar9 = ppBVar9 + 1;
        } while (iVar6 < local_138);
      }
      if (a2->neg == 0) {
        iVar6 = BN_ucmp(a2,m);
        local_158 = a2;
        if (-1 < iVar6) goto LAB_0008dc90;
      }
      else {
LAB_0008dc90:
        iVar6 = BN_div((BIGNUM *)0x0,rem,a2,m,ctx);
        uVar8 = 0;
        if (iVar6 == 0) goto LAB_0008ddc6;
        local_158 = rem;
      }
      iVar6 = BN_is_zero(local_158);
      if (iVar6 == 0) {
        iVar6 = BN_to_montgomery(rem,local_158,local_150,ctx);
        uVar8 = 0;
        if (iVar6 != 0) {
          if (local_134 != 1) {
            iVar6 = BN_mod_mul_montgomery(pBVar4,rem,rem,local_150,ctx);
            uVar8 = 0;
            if (iVar6 == 0) goto LAB_0008ddc6;
            iVar6 = 1;
            ppBVar9 = local_a8;
            do {
              iVar6 = iVar6 + 1;
              pBVar5 = BN_CTX_get(ctx);
              ppBVar9[1] = pBVar5;
              if (pBVar5 == (BIGNUM *)0x0) goto LAB_0008ddc4;
              iVar7 = BN_mod_mul_montgomery(pBVar5,*ppBVar9,pBVar4,local_150,ctx);
              if (iVar7 == 0) goto LAB_0008df10;
              ppBVar9 = ppBVar9 + 1;
            } while (iVar6 < local_130);
          }
          pBVar4 = BN_value_one();
          iVar6 = BN_to_montgomery(r_00,pBVar4,local_150,ctx);
          uVar8 = 0;
          if (iVar6 != 0) {
            if (iVar2 < iVar3) {
              iVar2 = iVar3;
            }
            if (-1 < iVar2 + -1) {
              iVar3 = 0;
              iVar7 = 0;
              n_00 = 0;
              iVar6 = 0;
              bVar1 = true;
              iVar2 = iVar2 + -1;
LAB_0008dd6a:
              n = iVar2;
              bVar11 = true;
              if (iVar3 == 0) {
                iVar2 = BN_is_bit_set(p1,n);
                if (iVar2 != 0) {
                  iVar7 = (1 - local_13c) + n;
                  while (iVar2 = BN_is_bit_set(p1,iVar7), iVar2 == 0) {
                    iVar7 = iVar7 + 1;
                  }
                  if (n + -1 < iVar7) {
                    bVar11 = true;
                    iVar3 = 1;
                  }
                  else {
                    iVar3 = 1;
                    iVar2 = n + -1;
                    do {
                      iVar10 = iVar2 + -1;
                      iVar3 = iVar3 * 2;
                      iVar2 = BN_is_bit_set(p1,iVar2);
                      if (iVar2 != 0) {
                        iVar3 = iVar3 + 1;
                      }
                      iVar2 = iVar10;
                    } while (iVar10 != iVar7 + -1);
                    bVar11 = iVar3 != 0;
                  }
                  goto LAB_0008dd70;
                }
                iVar3 = 0;
                if (iVar6 == 0) {
                  iVar2 = BN_is_bit_set(p2,n);
                  if (iVar2 == 0) {
                    iVar6 = 0;
                    iVar3 = 0;
                    goto LAB_0008dd9c;
                  }
                  iVar3 = 0;
                  bVar11 = false;
                  goto LAB_0008df18;
                }
                goto LAB_0008dd88;
              }
LAB_0008dd70:
              if (iVar6 == 0) {
                if (iVar7 != n) {
                  bVar11 = false;
                }
                iVar2 = BN_is_bit_set(p2,n);
                if (iVar2 != 0) {
LAB_0008df18:
                  n_00 = (1 - local_134) + n;
                  while (iVar2 = BN_is_bit_set(p2,n_00), iVar2 == 0) {
                    n_00 = n_00 + 1;
                  }
                  if (n + -1 < n_00) {
                    iVar6 = 1;
                  }
                  else {
                    iVar6 = 1;
                    iVar2 = n + -1;
                    do {
                      iVar10 = iVar2 + -1;
                      iVar6 = iVar6 * 2;
                      iVar2 = BN_is_bit_set(p2,iVar2);
                      if (iVar2 != 0) {
                        iVar6 = iVar6 + 1;
                      }
                      iVar2 = iVar10;
                    } while (iVar10 != n_00 + -1);
                  }
                  goto LAB_0008dd82;
                }
                iVar6 = 0;
                if (!bVar11) goto LAB_0008dd9c;
                iVar2 = BN_mod_mul_montgomery(r_00,r_00,local_128[iVar3 >> 1],local_150,ctx);
                if (iVar2 == 0) goto LAB_0008dfd4;
                if (n != 0) {
                  iVar3 = 0;
                  goto LAB_0008dda8;
                }
              }
              else {
                if (iVar7 != n) {
                  bVar11 = false;
                }
LAB_0008dd82:
                if (bVar11) {
                  iVar2 = BN_mod_mul_montgomery(r_00,r_00,local_128[iVar3 >> 1],local_150,ctx);
                  if (iVar2 != 0) {
                    bVar1 = false;
                    iVar3 = 0;
                    goto LAB_0008dd88;
                  }
                  goto LAB_0008dfd4;
                }
LAB_0008dd88:
                if (iVar6 == 0 || n != n_00) {
LAB_0008dd9c:
                  if (n != 0) goto code_r0x0008dda2;
                }
                else {
                  iVar2 = BN_mod_mul_montgomery(r_00,r_00,local_a8[iVar6 >> 1],local_150,ctx);
                  if (iVar2 == 0) goto LAB_0008dfd4;
                  if (n != 0) {
                    iVar6 = 0;
                    goto LAB_0008dda8;
                  }
                }
              }
            }
            iVar2 = BN_from_montgomery(r,r_00,local_150,ctx);
            uVar8 = (uint)(iVar2 != 0);
          }
        }
        goto LAB_0008ddc6;
      }
    }
    BN_set_word(r,0);
    uVar8 = 1;
    goto LAB_0008ddc6;
  }
  local_150 = BN_MONT_CTX_new();
  if (local_150 == (BN_MONT_CTX *)0x0) {
    uVar8 = 0;
  }
  else {
    iVar6 = BN_MONT_CTX_set(local_150,m,ctx);
    if (iVar6 != 0) goto LAB_0008db50;
    uVar8 = 0;
  }
  goto LAB_0008de0a;
LAB_0008ddc4:
  uVar8 = 0;
  goto LAB_0008ddc6;
code_r0x0008dda2:
  iVar2 = n + -1;
  if (!bVar1) {
LAB_0008dda8:
    iVar2 = BN_mod_mul_montgomery(r_00,r_00,r_00,local_150,ctx);
    if (iVar2 == 0) {
LAB_0008dfd4:
      uVar8 = 0;
      goto LAB_0008ddc6;
    }
    bVar1 = false;
    iVar2 = n + -1;
  }
  goto LAB_0008dd6a;
LAB_0008df10:
  uVar8 = 0;
LAB_0008ddc6:
  if (m_ctx == (BN_MONT_CTX *)0x0) {
LAB_0008de0a:
    BN_MONT_CTX_free(local_150);
  }
  BN_CTX_end(ctx);
  return uVar8;
}
