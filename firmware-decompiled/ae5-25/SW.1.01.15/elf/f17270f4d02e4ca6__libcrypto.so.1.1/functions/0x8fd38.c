// 功能：实现 BN_GF2m_mod_inv_arr：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_GF2m_arr2poly、BN_CTX_end、BN_GF2m_mod_inv，根据条件分支处理。
// 名称：BN_GF2m_mod_inv_arr
// 地址：0x8fd38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
BN_GF2m_mod_inv_arr(undefined4 param_1,undefined4 param_2,undefined4 param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;

  BN_CTX_start(param_4);
  pBVar1 = BN_CTX_get(param_4);
  if ((pBVar1 == (BIGNUM *)0x0) || (iVar2 = BN_GF2m_arr2poly(param_3,pBVar1), iVar2 == 0)) {
    BN_CTX_end(param_4);
    return 0;
  }
  uVar3 = BN_GF2m_mod_inv(param_1,param_2,pBVar1,param_4);
  BN_CTX_end(param_4);
  return uVar3;
}
