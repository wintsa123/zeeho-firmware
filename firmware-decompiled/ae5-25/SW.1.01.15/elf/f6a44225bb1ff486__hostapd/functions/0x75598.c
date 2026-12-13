// 功能：功能未能确认；可见对 BN_CTX_new、BN_set_flags 的调用。
// 名称：FUN_00075598
// 地址：0x75598
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00075598(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  BN_CTX *ctx;
  int iVar1;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    iVar1 = -1;
  }
  else {
    BN_set_flags(param_1,4);
    iVar1 = BN_div(param_3,(BIGNUM *)0x0,param_1,param_2,ctx);
    BN_CTX_free(ctx);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
