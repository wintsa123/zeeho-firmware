// 功能：实现 X509_STORE_CTX_free：设置、写入或发送数据；调用 X509_STORE_CTX_cleanup、CRYPTO_free，根据条件分支处理。
// 名称：X509_STORE_CTX_free
// 地址：0x15fcf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_free(X509_STORE_CTX *ctx)

{
  if (ctx == (X509_STORE_CTX *)0x0) {
    return;
  }
  X509_STORE_CTX_cleanup(ctx);
  CRYPTO_free(ctx);
  return;
}
