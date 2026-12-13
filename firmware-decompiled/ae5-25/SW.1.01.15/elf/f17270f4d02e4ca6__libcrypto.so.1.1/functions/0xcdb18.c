// 功能：功能未能确认；可见对 BN_MONT_CTX_free、BN_free 的调用。
// 名称：FUN_000cdb18
// 地址：0xcdb18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000cdb18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  BN_free(*(BIGNUM **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  FUN_000f6138(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
