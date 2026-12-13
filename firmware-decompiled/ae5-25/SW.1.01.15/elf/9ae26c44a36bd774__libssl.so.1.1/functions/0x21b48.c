// 功能：通过过程链接表转发对 OPENSSL_atexit 的调用。
// 名称：OPENSSL_atexit
// 地址：0x21b48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_atexit(void)

{
  OPENSSL_atexit();
  return;
}
