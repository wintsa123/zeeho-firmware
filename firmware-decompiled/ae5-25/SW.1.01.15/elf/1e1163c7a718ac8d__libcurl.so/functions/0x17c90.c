// 功能：通过过程链接表转发对 OPENSSL_init_ssl 的调用。
// 名称：OPENSSL_init_ssl
// 地址：0x17c90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void OPENSSL_init_ssl(void)

{
  OPENSSL_init_ssl();
  return;
}
