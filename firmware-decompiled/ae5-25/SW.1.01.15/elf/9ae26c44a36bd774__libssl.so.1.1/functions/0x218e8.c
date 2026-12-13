// 功能：通过过程链接表转发对 OPENSSL_sk_delete 的调用。
// 名称：OPENSSL_sk_delete
// 地址：0x218e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_delete(void)

{
  OPENSSL_sk_delete();
  return;
}
