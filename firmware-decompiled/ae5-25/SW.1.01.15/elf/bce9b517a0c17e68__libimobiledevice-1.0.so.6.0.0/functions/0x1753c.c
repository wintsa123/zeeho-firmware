// 功能：通过过程链接表转发对 SSL_set_bio 的调用。
// 名称：SSL_set_bio
// 地址：0x1753c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_set_bio(SSL *s,BIO *rbio,BIO *wbio)

{
  SSL_set_bio(s,rbio,wbio);
  return;
}
