// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_0007c5b4
// 地址：0x7c5b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0007c5b4(int param_1)

{
  if (param_1 != 0) {
    CRYPTO_free((void *)**(undefined4 **)(param_1 + 0x24));
    CRYPTO_free(*(void **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return param_1 != 0;
}
