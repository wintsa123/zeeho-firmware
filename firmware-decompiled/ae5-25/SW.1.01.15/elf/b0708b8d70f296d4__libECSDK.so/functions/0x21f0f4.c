// 功能：实现 ec_GFp_mont_field_mul：处理相关业务逻辑；调用 ERR_put_error、BN_mod_mul_montgomery，使用字符串 "ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_mont_field_mul
// 地址：0x21f0f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_GFp_mont_field_mul
              (int param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;

  if (*(BN_MONT_CTX **)(param_1 + 0xa0) == (BN_MONT_CTX *)0x0) {
    ERR_put_error(0x10,0x83,0x6f,"ecp_mont.c",0x103);
    return 0;
  }
  iVar1 = BN_mod_mul_montgomery(param_2,param_3,param_4,*(BN_MONT_CTX **)(param_1 + 0xa0),param_5);
  return iVar1;
}
