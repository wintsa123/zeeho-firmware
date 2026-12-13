// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_free、EVP_MD_CTX_free 的调用。
// 名称：FUN_00046d2c
// 地址：0x46d2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00046d2c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x14) != 0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)((int)param_1 + 0x18));
    EVP_MD_CTX_free(*(undefined4 *)((int)param_1 + 0x1c));
  }
  CRYPTO_free(*(void **)((int)param_1 + 0x2c));
  CRYPTO_free(*(void **)((int)param_1 + 0x30));
  CRYPTO_free(param_1);
  return;
}
