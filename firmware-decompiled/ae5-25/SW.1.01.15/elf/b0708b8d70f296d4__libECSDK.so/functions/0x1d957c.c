// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：X509_CRL_METHOD_free
// 地址：0x1d957c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_CRL_METHOD_free(int *param_1)

{
  if (*param_1 << 0x1f < 0) {
    CRYPTO_free(param_1);
    return;
  }
  return;
}
