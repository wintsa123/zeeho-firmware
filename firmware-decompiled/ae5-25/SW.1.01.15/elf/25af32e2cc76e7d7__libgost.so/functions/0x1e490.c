// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、CRYPTO_free 的调用。
// 名称：FUN_0001e490
// 地址：0x1e490
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void FUN_0001e490(EVP_PKEY_CTX *param_1)

{
  void *ptr;

  ptr = EVP_PKEY_CTX_get_data(param_1);
  if (*(void **)((int)ptr + 8) != (void *)0x0) {
    CRYPTO_free(*(void **)((int)ptr + 8));
  }
  CRYPTO_free(ptr);
  return;
}
