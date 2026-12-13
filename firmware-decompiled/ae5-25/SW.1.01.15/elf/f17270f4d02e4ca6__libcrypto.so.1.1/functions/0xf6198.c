// 功能：功能未能确认；可见对 BN_free 的调用。
// 名称：FUN_000f6198
// 地址：0xf6198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f6198(int param_1)

{
  BN_free(*(BIGNUM **)(param_1 + 8));
  BN_free(*(BIGNUM **)(param_1 + 0xc));
  BN_free(*(BIGNUM **)(param_1 + 0x10));
  return;
}
