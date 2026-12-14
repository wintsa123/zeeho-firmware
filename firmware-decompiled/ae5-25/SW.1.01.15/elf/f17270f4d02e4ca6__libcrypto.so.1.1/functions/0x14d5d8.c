// 功能：实现 SRP_Calc_client_key：处理相关业务逻辑；调用 BN_CTX_new、BN_new、BN_mod_exp、FUN_0014d140、BN_mod_mul，根据条件分支处理，返回处理结果。
// 名称：SRP_Calc_client_key
// 地址：0x14d5d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * SRP_Calc_client_key(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,
                            BIGNUM *param_5,BIGNUM *param_6)

{
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  int iVar1;
  BIGNUM *b;
  BIGNUM *r_02;

  if ((((param_2 == (BIGNUM *)0x0 || param_6 == (BIGNUM *)0x0) ||
       (param_3 == (BIGNUM *)0x0 || param_1 == (BIGNUM *)0x0)) ||
      (param_5 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0)) ||
     (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    return (BIGNUM *)0x0;
  }
  r = BN_new();
  if ((r == (BIGNUM *)0x0) || (r_00 = BN_new(), r_00 == (BIGNUM *)0x0)) {
    r_02 = (BIGNUM *)0x0;
    b = (BIGNUM *)0x0;
    r_01 = (BIGNUM *)0x0;
    r_00 = (BIGNUM *)0x0;
  }
  else {
    r_01 = BN_new();
    if (r_01 == (BIGNUM *)0x0) {
      b = (BIGNUM *)0x0;
      r_02 = (BIGNUM *)0x0;
    }
    else {
      iVar1 = BN_mod_exp(r,param_3,param_4,param_1,ctx);
      if (iVar1 == 0) {
        b = (BIGNUM *)0x0;
        r_02 = (BIGNUM *)0x0;
      }
      else {
        b = (BIGNUM *)FUN_0014d140(param_1,param_3,param_1);
        if (((b == (BIGNUM *)0x0) || (iVar1 = BN_mod_mul(r_00,r,b,param_1,ctx), iVar1 == 0)) ||
           ((iVar1 = BN_mod_sub(r,param_2,r_00,param_1,ctx), iVar1 == 0 ||
            (iVar1 = BN_mul(r_01,param_6,param_4,ctx), iVar1 == 0)))) {
          r_02 = (BIGNUM *)0x0;
        }
        else {
          iVar1 = BN_add(r_00,param_5,r_01);
          r_02 = (BIGNUM *)0x0;
          if (((iVar1 != 0) && (r_02 = BN_new(), r_02 != (BIGNUM *)0x0)) &&
             (iVar1 = BN_mod_exp(r_02,r,r_00,param_1,ctx), iVar1 == 0)) {
            BN_free(r_02);
            r_02 = (BIGNUM *)0x0;
          }
        }
      }
    }
  }
  BN_CTX_free(ctx);
  BN_clear_free(r);
  BN_clear_free(r_00);
  BN_clear_free(r_01);
  BN_free(b);
  return r_02;
}
