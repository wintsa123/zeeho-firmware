// 功能：实现 BN_GF2m_mod_sqrt_arr：处理相关业务逻辑；调用 BN_set_word、BN_CTX_start、BN_CTX_get、BN_set_bit、BN_GF2m_mod_exp_arr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BN_GF2m_mod_sqrt_arr
// 地址：0x8f1f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_GF2m_mod_sqrt_arr(BIGNUM *param_1,undefined4 param_2,int *param_3,BN_CTX *param_4)

{
  BIGNUM *a;
  int iVar1;
  undefined4 uVar2;

  if (*param_3 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  BN_CTX_start(param_4);
  a = BN_CTX_get(param_4);
  if ((a == (BIGNUM *)0x0) || (iVar1 = BN_set_bit(a,*param_3 + -1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = BN_GF2m_mod_exp_arr(param_1,param_2,a,param_3,param_4);
  }
  BN_CTX_end(param_4);
  return uVar2;
}
