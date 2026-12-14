// 功能：实现 ec_GFp_mont_field_encode：转换、编码或序列化数据；调用 ERR_put_error、BN_mod_mul_montgomery，使用字符串 "ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_mont_field_encode
// 地址：0x21f168
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_GFp_mont_field_encode(int param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  int iVar1;
  BN_MONT_CTX *mont;

  mont = *(BN_MONT_CTX **)(param_1 + 0xa0);
  if (mont == (BN_MONT_CTX *)0x0) {
    ERR_put_error(0x10,0x86,0x6f,"ecp_mont.c",0x119);
    return 0;
  }
  iVar1 = BN_mod_mul_montgomery(param_2,param_3,&mont->RR,mont,param_4);
  return iVar1;
}
