// 功能：通过过程链接表转发对 OPENSSL_sk_free 的调用。
// 名称：OPENSSL_sk_free
// 地址：0x178bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void OPENSSL_sk_free(void)

{
  OPENSSL_sk_free();
  return;
}
