// 功能：将调用转交给 BN_mod_mul_montgomery。
// 名称：BN_to_montgomery
// 地址：0x909f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_to_montgomery(BIGNUM *param_1,BIGNUM *param_2,BN_MONT_CTX *param_3,BN_CTX *param_4)

{
  BN_mod_mul_montgomery(param_1,param_2,&param_3->RR,param_3,param_4);
  return;
}
