// 功能：实现 SRP_Calc_A：处理相关业务逻辑；调用 BN_CTX_new、BN_new、BN_mod_exp、BN_free、BN_CTX_free，根据条件分支处理，返回处理结果。
// 名称：SRP_Calc_A
// 地址：0x14d574
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * SRP_Calc_A(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  BN_CTX *ctx;
  BIGNUM *r;
  int iVar1;

  if ((param_1 == (BIGNUM *)0x0 || (param_2 == (BIGNUM *)0x0 || param_3 == (BIGNUM *)0x0)) ||
     (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    return (BIGNUM *)0x0;
  }
  r = BN_new();
  if ((r != (BIGNUM *)0x0) && (iVar1 = BN_mod_exp(r,param_3,param_1,param_2,ctx), iVar1 == 0)) {
    BN_free(r);
    r = (BIGNUM *)0x0;
  }
  BN_CTX_free(ctx);
  return r;
}
