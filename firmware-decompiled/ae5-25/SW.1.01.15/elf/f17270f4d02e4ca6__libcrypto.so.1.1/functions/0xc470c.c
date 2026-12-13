// 功能：功能未能确认；可见对 BN_clear_free 的调用。
// 名称：FUN_000c470c
// 地址：0xc470c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c470c(int param_1)

{
  BN_clear_free(*(BIGNUM **)(param_1 + 8));
  BN_clear_free(*(BIGNUM **)(param_1 + 0xc));
  BN_clear_free(*(BIGNUM **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
