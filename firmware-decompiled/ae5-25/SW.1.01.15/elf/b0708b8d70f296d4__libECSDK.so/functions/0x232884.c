// 功能：将调用转交给 BN_mod_mul。
// 名称：ec_GFp_simple_field_mul
// 地址：0x232884
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_simple_field_mul
               (int param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  BN_mod_mul(param_2,param_3,param_4,(BIGNUM *)(param_1 + 0x48),param_5);
  return;
}
