// 功能：实现 BN_GF2m_mod_solve_quad_arr：处理相关业务逻辑；调用 BN_set_word、BN_CTX_start、BN_CTX_get、BN_GF2m_mod_arr、BN_is_zero，使用字符串 "crypto/bn/bn_gf2m.c"，并访问全局量 LAB_0008f300，根据条件分支处理。
// 名称：BN_GF2m_mod_solve_quad_arr
// 地址：0x8f250
// 组件：libcrypto.so.1.1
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
  if ((a_00 == (BIGNUM *)0x0) || (iVar2 = BN_GF2m_mod_arr(pBVar1,param_2,param_3), iVar2 == 0))
  goto LAB_0008f300;
  iVar2 = BN_is_zero(pBVar1);
  if (iVar2 != 0) {
    BN_set_word(param_1,0);
    bVar9 = true;
    goto LAB_0008f304;
  }
  uVar8 = *param_3 & 1;
  if (uVar8 == 0) {
    pBVar3 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    if (pBVar5 != (BIGNUM *)0x0) {
      local_30 = 0;
      do {
        iVar2 = BN_priv_rand(pBVar3,*param_3,0);
        if ((iVar2 == 0) || (iVar2 = BN_GF2m_mod_arr(pBVar3,pBVar3,param_3), iVar2 == 0))
        goto LAB_0008f300;
        BN_set_word(a,0);
        pBVar6 = BN_copy(a_00,pBVar3);
        if (pBVar6 == (BIGNUM *)0x0) goto LAB_0008f300;
        if (1 < (int)*param_3) {
          iVar2 = 1;
          do {
            iVar7 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
            iVar2 = iVar2 + 1;
            if ((((iVar7 == 0) ||
                 (iVar7 = BN_GF2m_mod_sqr_arr(pBVar4,a_00,param_3,param_4), iVar7 == 0)) ||
                (iVar7 = BN_GF2m_mod_mul_arr(pBVar5,pBVar4,pBVar1,param_3,param_4), iVar7 == 0)) ||
               ((iVar7 = BN_GF2m_add(a,a,pBVar5), iVar7 == 0 ||
                (iVar7 = BN_GF2m_add(a_00,pBVar4,pBVar3), iVar7 == 0)))) goto LAB_0008f300;
          } while (iVar2 < (int)*param_3);
        }
        iVar2 = BN_is_zero(a_00);
        bVar9 = local_30 != 0x31;
        local_30 = local_30 + 1;
      } while (iVar2 != 0 && bVar9);
      iVar2 = BN_is_zero(a_00);
      if (iVar2 != 0) {
        ERR_put_error(3,0x87,0x71,"crypto/bn/bn_gf2m.c",0x420);
        bVar9 = false;
        goto LAB_0008f304;
      }
      goto LAB_0008f406;
    }
  }
  else {
    pBVar3 = BN_copy(a,pBVar1);
    if (pBVar3 != (BIGNUM *)0x0) {
      if (2 < (int)*param_3) {
        do {
          iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4);
          uVar8 = uVar8 + 1;
          if (((iVar2 == 0) || (iVar2 = BN_GF2m_mod_sqr_arr(a,a,param_3,param_4), iVar2 == 0)) ||
             (iVar2 = BN_GF2m_add(a,a,pBVar1), iVar2 == 0)) goto LAB_0008f300;
        } while ((int)uVar8 <= (int)(*param_3 - 1) / 2);
      }
LAB_0008f406:
      iVar2 = BN_GF2m_mod_sqr_arr(a_00,a,param_3,param_4);
      if ((iVar2 != 0) && (iVar2 = BN_GF2m_add(a_00,a,a_00), iVar2 != 0)) {
        iVar2 = BN_ucmp(a_00,pBVar1);
        if (iVar2 == 0) {
          pBVar1 = BN_copy(param_1,a);
          bVar9 = pBVar1 != (BIGNUM *)0x0;
        }
        else {
          ERR_put_error(3,0x87,0x74,"crypto/bn/bn_gf2m.c",0x42a);
          bVar9 = false;
        }
        goto LAB_0008f304;
      }
    }
  }
LAB_0008f300:
  bVar9 = false;
LAB_0008f304:
  BN_CTX_end(param_4);
  return bVar9;
}
