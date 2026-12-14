// 功能：实现 SRP_Calc_server_key：处理相关业务逻辑；调用 BN_CTX_new、BN_new、BN_mod_exp、BN_mod_mul、BN_free，根据条件分支处理，返回处理结果。
// 名称：SRP_Calc_server_key
// 地址：0x14d2c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * SRP_Calc_server_key(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,
                            BIGNUM *param_5)

{
  BN_CTX *ctx;
  BIGNUM *r;
  int iVar1;
  BIGNUM *r_00;

  if (param_3 == (BIGNUM *)0x0 || param_1 == (BIGNUM *)0x0) {
    return (BIGNUM *)0x0;
  }
  r_00 = (BIGNUM *)0x0;
  if (param_5 != (BIGNUM *)0x0 && (param_2 != (BIGNUM *)0x0 && param_4 != (BIGNUM *)0x0)) {
    ctx = BN_CTX_new();
    if ((ctx == (BN_CTX *)0x0) || (r = BN_new(), r == (BIGNUM *)0x0)) {
      r_00 = (BIGNUM *)0x0;
      r = (BIGNUM *)0x0;
    }
    else {
      iVar1 = BN_mod_exp(r,param_2,param_3,param_5,ctx);
      r_00 = (BIGNUM *)0x0;
      if (iVar1 != 0) {
        iVar1 = BN_mod_mul(r,param_1,r,param_5,ctx);
        r_00 = (BIGNUM *)0x0;
        if (((iVar1 != 0) && (r_00 = BN_new(), r_00 != (BIGNUM *)0x0)) &&
           (iVar1 = BN_mod_exp(r_00,r,param_4,param_5,ctx), iVar1 == 0)) {
          BN_free(r_00);
          r_00 = (BIGNUM *)0x0;
        }
      }
    }
    BN_CTX_free(ctx);
    BN_clear_free(r);
  }
  return r_00;
}
