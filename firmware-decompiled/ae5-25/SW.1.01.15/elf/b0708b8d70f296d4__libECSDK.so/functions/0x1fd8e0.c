// 功能：实现 BN_mod_exp2_mont：处理相关业务逻辑；调用 ERR_put_error、BN_num_bits、BN_set_word、BN_CTX_start、BN_CTX_get，使用字符串 "bn_exp2.c"，并访问全局量 LAB_001fd96e，根据条件分支处理。
// 名称：BN_mod_exp2_mont
// 地址：0x1fd8e0
// 组件：libECSDK.so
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
  BIGNUM *pBVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  BIGNUM *a;
  BIGNUM *b;
  uint uVar10;
  int iVar11;
  BIGNUM **ppBVar12;
  int iVar13;
  BIGNUM *local_160;
  BN_MONT_CTX *local_144;
  int local_140;
  int local_13c;
  int local_138;
  BIGNUM *local_128 [32];
  BIGNUM *local_a8 [33];

  if ((*m->d & 1) == 0) {
    ERR_put_error(3,0x76,0x66,"bn_exp2.c",0x8a);
    return 0;
  }
  iVar2 = BN_num_bits(p1);
  iVar3 = BN_num_bits(p2);
  if (iVar2 == 0 && iVar3 == 0) {
    iVar2 = BN_set_word(r,1);
    return iVar2;
  }
  BN_CTX_start(ctx);
  pBVar4 = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  local_128[0] = pBVar5;
  pBVar6 = BN_CTX_get(ctx);
  local_a8[0] = pBVar6;
  if (pBVar6 == (BIGNUM *)0x0 ||
      (pBVar5 == (BIGNUM *)0x0 || (pBVar4 == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0))) {
LAB_001fd96e:
    uVar10 = 0;
    goto LAB_001fd970;
  }
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_144 = BN_MONT_CTX_new();
    if (local_144 == (BN_MONT_CTX *)0x0) goto LAB_001fd96e;
    iVar11 = BN_MONT_CTX_set(local_144,m,ctx);
    uVar10 = 0;
    if (iVar11 != 0) goto LAB_001fd9b0;
  }
  else {
    local_144 = m_ctx;
LAB_001fd9b0:
    if (iVar2 < 0x2a0) {
      if (iVar2 < 0xf0) {
        if (iVar2 < 0x50) {
          if (iVar2 < 0x18) {
            iVar11 = 1;
            local_140 = 1;
          }
          else {
            iVar11 = 4;
            local_140 = 3;
          }
        }
        else {
          iVar11 = 8;
          local_140 = 4;
        }
      }
      else {
        iVar11 = 0x10;
        local_140 = 5;
      }
    }
    else {
      iVar11 = 0x20;
      local_140 = 6;
    }
    if (iVar3 < 0x2a0) {
      if (iVar3 < 0xf0) {
        if (iVar3 < 0x50) {
          if (iVar3 < 0x18) {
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
    if (a1->neg != 0) {
LAB_001fd9f6:
      iVar7 = BN_div((BIGNUM *)0x0,pBVar5,a1,m,ctx);
      a1 = pBVar5;
      if (iVar7 != 0) goto LAB_001fda0c;
      goto LAB_001fdaf2;
    }
    iVar7 = BN_ucmp(a1,m);
    if (-1 < iVar7) goto LAB_001fd9f6;
LAB_001fda0c:
    if (a1->top == 0) {
LAB_001fda12:
      uVar10 = 1;
      BN_set_word(r,0);
    }
    else {
      b = &local_144->RR;
      iVar7 = BN_mod_mul_montgomery(pBVar5,a1,b,local_144,ctx);
      if (iVar7 == 0) goto LAB_001fdaf2;
      if (local_140 != 1) {
        iVar7 = BN_mod_mul_montgomery(pBVar4,pBVar5,pBVar5,local_144,ctx);
        if (iVar7 == 0) goto LAB_001fdaf2;
        iVar7 = 1;
        ppBVar12 = local_128;
        do {
          iVar7 = iVar7 + 1;
          pBVar5 = BN_CTX_get(ctx);
          ppBVar12[1] = pBVar5;
          if (pBVar5 == (BIGNUM *)0x0) goto LAB_001fdaf2;
          a = *ppBVar12;
          ppBVar12 = ppBVar12 + 1;
          iVar13 = BN_mod_mul_montgomery(pBVar5,a,pBVar4,local_144,ctx);
          if (iVar13 == 0) goto LAB_001fdaf2;
        } while (iVar7 < iVar11);
      }
      if (a2->neg == 0) {
        iVar11 = BN_ucmp(a2,m);
        local_160 = a2;
        if (-1 < iVar11) goto LAB_001fda78;
      }
      else {
LAB_001fda78:
        iVar11 = BN_div((BIGNUM *)0x0,pBVar6,a2,m,ctx);
        if (iVar11 == 0) goto LAB_001fdaf2;
        local_160 = pBVar6;
      }
      if (local_160->top == 0) goto LAB_001fda12;
      iVar11 = BN_mod_mul_montgomery(pBVar6,local_160,b,local_144,ctx);
      if (iVar11 == 0) {
LAB_001fdaf2:
        uVar10 = 0;
      }
      else {
        if (local_13c != 1) {
          iVar11 = BN_mod_mul_montgomery(pBVar4,pBVar6,pBVar6,local_144,ctx);
          if (iVar11 == 0) goto LAB_001fdaf2;
          ppBVar12 = local_a8;
          iVar11 = 1;
          do {
            iVar11 = iVar11 + 1;
            pBVar5 = BN_CTX_get(ctx);
            ppBVar12[1] = pBVar5;
            if (pBVar5 == (BIGNUM *)0x0) goto LAB_001fdaf2;
            pBVar6 = *ppBVar12;
            ppBVar12 = ppBVar12 + 1;
            iVar7 = BN_mod_mul_montgomery(pBVar5,pBVar6,pBVar4,local_144,ctx);
            if (iVar7 == 0) goto LAB_001fdaf2;
          } while (iVar11 < local_138);
        }
        pBVar4 = BN_value_one();
        iVar11 = BN_mod_mul_montgomery(r_00,pBVar4,b,local_144,ctx);
        if (iVar11 == 0) goto LAB_001fdaf2;
        if (iVar2 < iVar3) {
          iVar2 = iVar3;
        }
        iVar2 = iVar2 + -1;
        if (-1 < iVar2) {
          iVar7 = 0;
          iVar11 = 0;
          iVar13 = 0;
          bVar1 = true;
          iVar3 = 0;
LAB_001fdbfc:
          if (iVar3 == 0) goto LAB_001fdc54;
LAB_001fdbfe:
          iVar8 = iVar2;
          if (iVar11 == 0) goto LAB_001fdc66;
LAB_001fdc02:
          if (iVar3 != 0 && iVar7 == iVar8) {
            iVar2 = BN_mod_mul_montgomery(r_00,r_00,local_128[iVar3 >> 1],local_144,ctx);
            if (iVar2 == 0) goto LAB_001fdaf2;
            bVar1 = false;
            iVar3 = 0;
          }
          while( true ) {
            if (iVar11 == 0 || iVar8 != iVar13) {
              iVar2 = iVar8 + -1;
              if (iVar8 == 0) goto LAB_001fdd5e;
              if (bVar1) goto LAB_001fdbfc;
            }
            else {
              iVar2 = BN_mod_mul_montgomery(r_00,r_00,local_a8[iVar11 >> 1],local_144,ctx);
              if (iVar2 == 0) goto LAB_001fdaf2;
              if (iVar8 == 0) goto LAB_001fdd5e;
              iVar11 = 0;
            }
            iVar2 = iVar8 + -1;
            iVar8 = BN_mod_mul_montgomery(r_00,r_00,r_00,local_144,ctx);
            if (iVar8 == 0) goto LAB_001fdaf2;
            bVar1 = false;
            if (iVar3 != 0) goto LAB_001fdbfe;
LAB_001fdc54:
            iVar3 = BN_is_bit_set(p1,iVar2);
            if (iVar3 != 0) break;
            iVar3 = 0;
            iVar8 = iVar2;
            if (iVar11 == 0) goto LAB_001fdc66;
          }
          iVar7 = (1 - local_140) + iVar2;
          while (iVar3 = BN_is_bit_set(p1,iVar7), iVar3 == 0) {
            iVar7 = iVar7 + 1;
          }
          if (iVar2 + -1 < iVar7) {
            iVar3 = 1;
          }
          else {
            iVar3 = 1;
            iVar8 = iVar2 + -1;
            do {
              iVar9 = iVar8 + -1;
              iVar3 = iVar3 * 2;
              iVar8 = BN_is_bit_set(p1,iVar8);
              if (iVar8 != 0) {
                iVar3 = iVar3 + 1;
              }
              iVar8 = iVar9;
            } while (iVar9 != iVar7 + -1);
          }
          goto LAB_001fdbfe;
        }
LAB_001fdd5e:
        iVar2 = BN_from_montgomery(r,r_00,local_144,ctx);
        uVar10 = (uint)(iVar2 != 0);
      }
    }
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_001fd970;
  }
  BN_MONT_CTX_free(local_144);
LAB_001fd970:
  BN_CTX_end(ctx);
  return uVar10;
LAB_001fdc66:
  iVar9 = BN_is_bit_set(p2,iVar2);
  iVar11 = 0;
  iVar8 = iVar2;
  if (iVar9 != 0) {
    iVar13 = (1 - local_13c) + iVar2;
    while (iVar11 = BN_is_bit_set(p2,iVar13), iVar11 == 0) {
      iVar13 = iVar13 + 1;
    }
    if (iVar2 + -1 < iVar13) {
      iVar11 = 1;
    }
    else {
      iVar11 = 1;
      iVar2 = iVar2 + -1;
      do {
        iVar9 = iVar2 + -1;
        iVar11 = iVar11 * 2;
        iVar2 = BN_is_bit_set(p2,iVar2);
        if (iVar2 != 0) {
          iVar11 = iVar11 + 1;
        }
        iVar2 = iVar9;
      } while (iVar9 != iVar13 + -1);
    }
  }
  goto LAB_001fdc02;
}
