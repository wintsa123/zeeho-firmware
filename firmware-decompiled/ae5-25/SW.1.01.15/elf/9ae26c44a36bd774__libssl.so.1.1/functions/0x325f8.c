// 功能：将调用转交给 CRYPTO_zalloc。
// 名称：SSL_CONF_CTX_new
// 地址：0x325f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CONF_CTX_new(void)

{
  CRYPTO_zalloc(0x58,"ssl/ssl_conf.c",0x36e);
  return;
}
