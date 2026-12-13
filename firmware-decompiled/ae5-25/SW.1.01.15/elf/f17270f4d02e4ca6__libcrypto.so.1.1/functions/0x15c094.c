// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：X509_LOOKUP_meth_free
// 地址：0x15c094
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_LOOKUP_meth_free(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    CRYPTO_free((void *)*param_1);
  }
  CRYPTO_free(param_1);
  return;
}
