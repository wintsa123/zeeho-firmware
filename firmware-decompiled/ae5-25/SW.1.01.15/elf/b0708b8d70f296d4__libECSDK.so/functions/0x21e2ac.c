// 功能：实现 BN_GF2m_mod_exp_arr：处理相关业务逻辑；调用 BN_set_word、BN_copy、BN_CTX_start、BN_CTX_get、BN_GF2m_mod_arr，操作全局量 LAB_0021e2e6，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_exp_arr
// 地址：0x21e2ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint BN_GF2m_mod_exp_arr(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,undefined4 param_4,
                        BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_3->top == 0) {
    uVar4 = BN_set_word(param_1,1);
    return uVar4;
  }
  if ((param_3->top == 1) && (*param_3->d == 1)) {
    pBVar1 = BN_copy(param_1,param_2);
    uVar4 = (uint)(pBVar1 != (BIGNUM *)0x0);
  }
  else {
    BN_CTX_start(param_5);
    pBVar1 = BN_CTX_get(param_5);
    if ((pBVar1 == (BIGNUM *)0x0) || (iVar2 = BN_GF2m_mod_arr(pBVar1,param_2,param_4), iVar2 == 0))
    {
LAB_0021e2e6:
      uVar4 = 0;
    }
    else {
      iVar3 = BN_num_bits(param_3);
      iVar2 = iVar3 + -2;
      if (-1 < iVar3 + -2) {
        do {
          iVar3 = BN_GF2m_mod_sqr_arr(pBVar1,pBVar1,param_4,param_5);
          if (iVar3 == 0) goto LAB_0021e2e6;
          iVar3 = iVar2 + -1;
          iVar2 = BN_is_bit_set(param_3,iVar2);
          if ((iVar2 != 0) &&
             (iVar2 = BN_GF2m_mod_mul_arr(pBVar1,pBVar1,param_2,param_4,param_5), iVar2 == 0))
          goto LAB_0021e2e6;
          iVar2 = iVar3;
        } while (iVar3 != -1);
      }
      pBVar1 = BN_copy(param_1,pBVar1);
      uVar4 = (uint)(pBVar1 != (BIGNUM *)0x0);
    }
    BN_CTX_end(param_5);
  }
  return uVar4;
}
