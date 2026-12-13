// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、HMAC_CTX_free 的调用。
// 名称：FUN_00111b74
// 地址：0x111b74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00111b74(EVP_PKEY_CTX *param_1)

{
  void *ptr;

  ptr = EVP_PKEY_CTX_get_data(param_1);
  if (ptr == (void *)0x0) {
    return;
  }
  HMAC_CTX_free(*(undefined4 *)((int)ptr + 0x14));
  CRYPTO_clear_free(*(undefined4 *)((int)ptr + 0xc),*(undefined4 *)((int)ptr + 4),
                    "crypto/hmac/hm_pmeth.c",0x50);
  CRYPTO_free(ptr);
  EVP_PKEY_CTX_set_data(param_1,(void *)0x0);
  return;
}
