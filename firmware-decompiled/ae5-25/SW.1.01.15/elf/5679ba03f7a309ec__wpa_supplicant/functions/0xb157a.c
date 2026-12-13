// 功能：功能未能确认；可见对 BN_CTX_new、BN_mod_mul 的调用。
// 名称：FUN_000b157a
// 地址：0xb157a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b157a(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4)

{
  BN_CTX *ctx;
  int iVar1;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = BN_mod_mul(param_4,param_1,param_2,param_3,ctx);
    BN_CTX_free(ctx);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
