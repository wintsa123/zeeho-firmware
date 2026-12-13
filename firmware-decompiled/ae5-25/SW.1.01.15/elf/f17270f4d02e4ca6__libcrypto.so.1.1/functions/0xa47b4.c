// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：SCT_set0_signature
// 地址：0xa47b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCT_set0_signature(int param_1,undefined4 param_2,undefined4 param_3)

{
  CRYPTO_free(*(void **)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}
