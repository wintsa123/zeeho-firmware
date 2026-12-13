// 功能：功能未能确认；可见对 BN_new、BN_free 的调用。
// 名称：FUN_000f60f0
// 地址：0xf60f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f60f0(int param_1)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x24) = pBVar1;
  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x40) = pBVar1;
  pBVar1 = BN_new();
  *(BIGNUM **)(param_1 + 0x44) = pBVar1;
  if ((*(BIGNUM **)(param_1 + 0x24) == (BIGNUM *)0x0) ||
     (*(int *)(param_1 + 0x40) == 0 || pBVar1 == (BIGNUM *)0x0)) {
    BN_free(*(BIGNUM **)(param_1 + 0x24));
    BN_free(*(BIGNUM **)(param_1 + 0x40));
    BN_free(*(BIGNUM **)(param_1 + 0x44));
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return 1;
}
