// 功能：功能未能确认；可见对 BIO_s_connect、BIO_new 的调用。
// 名称：BIO_new_ssl_connect
// 地址：0x22848
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_ssl_connect(SSL_CTX *ctx)

{
  BIO_METHOD *type;
  BIO *append;
  BIO *pBVar1;

  type = BIO_s_connect();
  append = BIO_new(type);
  pBVar1 = (BIO *)0x0;
  if ((append == (BIO *)0x0) ||
     ((pBVar1 = BIO_new_ssl(ctx,1), pBVar1 != (BIO *)0x0 &&
      (pBVar1 = BIO_push(pBVar1,append), pBVar1 != (BIO *)0x0)))) {
    return pBVar1;
  }
  BIO_free(append);
  return (BIO *)0x0;
}
