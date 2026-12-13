// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：BIO_meth_free
// 地址：0x7db3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_meth_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_free(*(void **)((int)param_1 + 4));
  CRYPTO_free(param_1);
  return;
}
