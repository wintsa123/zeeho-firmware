// 功能：功能未能确认；可见对 X509_free、EVP_PKEY_free 的调用。
// 名称：FUN_0002df6c
// 地址：0x2df6c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002df6c(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = param_1 + 0xb4;
  do {
    X509_free(*(X509 **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0x1c),X509_free);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    CRYPTO_free(*(void **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1 = param_1 + 0x14;
  } while (param_1 != iVar1);
  return;
}
