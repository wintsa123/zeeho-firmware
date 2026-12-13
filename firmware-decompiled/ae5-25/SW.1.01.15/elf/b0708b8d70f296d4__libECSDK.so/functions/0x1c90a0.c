// 功能：功能未能确认；可见对 BN_MONT_CTX_free 的调用。
// 名称：FUN_001c90a0
// 地址：0x1c90a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c90a0(int param_1)

{
  if (*(BN_MONT_CTX **)(param_1 + 0x40) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x40));
  }
  if (*(BN_MONT_CTX **)(param_1 + 0x44) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x44));
  }
  if (*(BN_MONT_CTX **)(param_1 + 0x48) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x48));
  }
  return 1;
}
