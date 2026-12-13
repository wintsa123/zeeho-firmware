// 功能：功能未能确认；可见对 mbedtls_md_init 的调用。
// 名称：mbedtls_ssl_cookie_init
// 地址：0x21088
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_cookie_init(int param_1)

{
  mbedtls_md_init();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3c;
  return;
}
