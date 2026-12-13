// 功能：功能未能确认；可见对 BN_clear_free 的调用。
// 名称：FUN_000c46dc
// 地址：0xc46dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c46dc(int param_1)

{
  BN_clear_free(*(BIGNUM **)(param_1 + 0x24));
  BN_clear_free(*(BIGNUM **)(param_1 + 0x40));
  BN_clear_free(*(BIGNUM **)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  return;
}
