// 功能：功能未能确认；可见对 BN_CTX_new、BN_set_flags 的调用。
// 名称：FUN_000b14a8
// 地址：0xb14a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b14a8(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  BN_CTX *ctx;
  BIGNUM *pBVar1;
  int iVar2;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    iVar2 = -1;
  }
  else {
    BN_set_flags(param_1,4);
    pBVar1 = BN_mod_inverse(param_3,param_1,param_2,ctx);
    BN_CTX_free(ctx);
    iVar2 = -(uint)(pBVar1 == (BIGNUM *)0x0);
  }
  return iVar2;
}
