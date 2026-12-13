// 功能：功能未能确认；可见对 BN_MONT_CTX_free、BN_free 的调用。
// 名称：ec_GFp_mont_group_finish
// 地址：0x21eef8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_mont_group_finish(int param_1)

{
  if (*(BN_MONT_CTX **)(param_1 + 0xa0) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(BIGNUM **)(param_1 + 0xa4) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  BN_free((BIGNUM *)(param_1 + 0x48));
  BN_free((BIGNUM *)(param_1 + 0x74));
  BN_free((BIGNUM *)(param_1 + 0x88));
  return;
}
