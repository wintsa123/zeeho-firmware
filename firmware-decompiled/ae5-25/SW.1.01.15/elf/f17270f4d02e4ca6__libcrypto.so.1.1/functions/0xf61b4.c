// 功能：功能未能确认；可见对 BN_clear_free 的调用。
// 名称：FUN_000f61b4
// 地址：0xf61b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f61b4(int param_1)

{
  BN_clear_free(*(BIGNUM **)(param_1 + 0x24));
  BN_clear_free(*(BIGNUM **)(param_1 + 0x40));
  BN_clear_free(*(BIGNUM **)(param_1 + 0x44));
  return;
}
