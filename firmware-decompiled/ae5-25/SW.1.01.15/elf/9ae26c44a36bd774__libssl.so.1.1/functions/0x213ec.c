// 功能：通过过程链接表转发对 OPENSSL_sk_new 的调用。
// 名称：OPENSSL_sk_new
// 地址：0x213ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_new(void)

{
  OPENSSL_sk_new();
  return;
}
