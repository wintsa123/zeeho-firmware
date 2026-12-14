// 功能：实现 BN_GF2m_mod_solve_quad_arr：处理相关业务逻辑；调用 BN_set_word、BN_CTX_start、BN_CTX_get、BN_GF2m_mod_arr、BN_rand，使用字符串 "bn_gf2m.c"，并访问全局量 LAB_0021e3fc，根据条件分支处理。
// 名称：BN_GF2m_mod_solve_quad_arr
// 地址：0x21e3bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool BN_GF2m_mod_solve_quad_arr(BIGNUM *param_1,undefined4 param_2,uint *param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int local_30;

  if (*param_3 == 0) {
    BN_set_word(param_1,0);
    return true;
  }
  BN_CTX_start(param_4);
  pBVar1 = BN_CTX_get(param_4);
  a = BN_CTX_get(param_4);
  a_00 = BN_CTX_get(param_4);
  if ((a_00 != (BIGNUM *)0x0) && (iVar2 = BN_GF2m_mod_arr(pBVar1,param_2,param_3), iVar2 != 0)) {
    if (pBVar1->top == 0) {
      bVar9 = true;
      BN_set_word(param_1,0);
      goto LAB_0021e3fc;
    }
    uVar8 = *param_3 & 1;
    if (uVar8 == 0) {
      pBVar3 = BN_CTX_get(param_4);
      pBVar4 = BN_CTX_get(param_4);
      pBVar5 = BN_CTX_get(param_4);
      if (pBVar5 != (BIGNUM *)0x0) {
        uVar8 = *param_3;
        local_30 = 0x32;
        do {
          iVar2 = BN_rand(pBVar3,uVar8,0,0);
          if ((iVar2 == 0) || (iVar2 = BN_GF2m_mod_arr(pBVar3,pBVar3,param_3), iVar2 == 0))
          goto LAB_0021e3fa;
          BN_set_word(a,0);
          pBVar6 = BN_copy(a_00,pBVar3);
          if (pBVar6 == (BIGNUM *)0x0) goto LAB_0021e3fa;
          uVar8 = *param_3;
          if (1 < (int)uVar8) {
            iVar2 = 1;
            do {
              iVar2 = iVar2 + 1;
              iVar7 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
              if (((iVar7 == 0) ||
                  (iVar7 = BN_GF2m_mod_sqr_arr(pBVar4,a_00,param_3,param_4), iVar7 == 0)) ||
                 ((iVar7 = BN_GF2m_mod_mul_arr(pBVar5,pBVar4,pBVar1,param_3,param_4), iVar7 == 0 ||
                  ((iVar7 = BN_GF2m_add(a,a,pBVar5), iVar7 == 0 ||
                   (iVar7 = BN_GF2m_add(a_00,pBVar4,pBVar3), iVar7 == 0)))))) goto LAB_0021e3fa;
              uVar8 = *param_3;
            } while (iVar2 < (int)uVar8);
          }
          if (a_00->top != 0) goto LAB_0021e552;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
        ERR_put_error(3,0x87,0x71,"bn_gf2m.c",0x4a7);
        bVar9 = false;
        goto LAB_0021e3fc;
      }
    }
    else {
      pBVar3 = BN_copy(a,pBVar1);
      if (pBVar3 != (BIGNUM *)0x0) {
        if (2 < (int)*param_3) {
          do {
            uVar8 = uVar8 + 1;
            iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
            if (((iVar2 == 0) || (iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4), iVar2 == 0)) ||
               (iVar2 = BN_GF2m_add(a,a,pBVar1), iVar2 == 0)) goto LAB_0021e3fa;
          } while ((int)uVar8 <= (int)(*param_3 - 1) / 2);
        }
LAB_0021e552:
        iVar2 = BN_GF2m_mod_sqr_arr(a_00,a,param_3,param_4);
        if ((iVar2 != 0) && (iVar2 = BN_GF2m_add(a_00,a,a_00), iVar2 != 0)) {
          iVar2 = BN_ucmp(a_00,pBVar1);
          if (iVar2 == 0) {
            pBVar1 = BN_copy(param_1,a);
            bVar9 = pBVar1 != (BIGNUM *)0x0;
            goto LAB_0021e3fc;
          }
          ERR_put_error(3,0x87,0x74,"bn_gf2m.c",0x4b1);
        }
      }
    }
  }
LAB_0021e3fa:
  bVar9 = false;
LAB_0021e3fc:
  BN_CTX_end(param_4);
  return bVar9;
}
