// 功能：实现 X509_CRL_METHOD_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：X509_CRL_METHOD_free
// 地址：0x16271c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_METHOD_free(int *param_1)

{
  if ((param_1 == (int *)0x0) || (-1 < *param_1 << 0x1f)) {
    return;
  }
  CRYPTO_free(param_1);
  return;
}
