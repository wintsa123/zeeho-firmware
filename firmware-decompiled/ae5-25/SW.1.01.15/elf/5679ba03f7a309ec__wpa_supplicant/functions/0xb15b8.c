// 功能：功能未能确认；可见对 BN_CTX_new、BN_mod_sqr 的调用。
// 名称：FUN_000b15b8
// 地址：0xb15b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b15b8(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  BN_CTX *ctx;
  int iVar1;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = BN_mod_sqr(param_3,param_1,param_2,ctx);
    BN_CTX_free(ctx);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
