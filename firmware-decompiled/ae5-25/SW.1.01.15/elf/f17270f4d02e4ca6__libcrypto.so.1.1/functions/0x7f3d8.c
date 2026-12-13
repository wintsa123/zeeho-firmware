// 功能：功能未能确认；可见对 BIO_closesocket、CRYPTO_free 的调用。
// 名称：FUN_0007f3d8
// 地址：0x7f3d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f3d8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        BIO_closesocket(*(undefined4 *)(param_1 + 0x20));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    CRYPTO_free(*(void **)(param_1 + 0x24));
    uVar1 = 1;
  }
  return uVar1;
}
