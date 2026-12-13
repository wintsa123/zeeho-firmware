// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_0007c26c
// 地址：0x7c26c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0007c26c(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    CRYPTO_free(*(void **)(iVar1 + 8));
    CRYPTO_free(*(void **)(iVar1 + 0x14));
    CRYPTO_free(*(void **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return param_1 != 0;
}
