// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_free、COMP_CTX_free 的调用。
// 名称：FUN_00035618
// 地址：0x35618
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00035618(int param_1)

{
  if (*(EVP_CIPHER_CTX **)(param_1 + 0x3c8) != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
    *(undefined4 *)(param_1 + 0x3c8) = 0;
  }
  if (*(EVP_CIPHER_CTX **)(param_1 + 1000) != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 1000));
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x3e4));
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x3e0));
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  return;
}
