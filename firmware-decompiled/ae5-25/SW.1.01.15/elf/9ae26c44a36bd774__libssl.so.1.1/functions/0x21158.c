// 功能：通过过程链接表转发对 OPENSSL_LH_free 的调用。
// 名称：OPENSSL_LH_free
// 地址：0x21158
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_free(void)

{
  OPENSSL_LH_free();
  return;
}
