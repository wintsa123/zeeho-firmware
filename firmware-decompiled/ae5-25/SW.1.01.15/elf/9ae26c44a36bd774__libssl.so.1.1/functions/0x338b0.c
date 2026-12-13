// 功能：功能未能确认；可见对 BIO_next 的调用。
// 名称：SSL_get_wbio
// 地址：0x338b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * SSL_get_wbio(SSL *s)

{
  BIO *pBVar1;

  if (s->wbio == (BIO *)0x0) {
    return s->rbio;
  }
  pBVar1 = BIO_next(s->wbio);
  return pBVar1;
}
