// 功能：通过过程链接表转发对 CRYPTO_secure_free 的调用。
// 名称：CRYPTO_secure_free
// 地址：0x21274
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_secure_free(void)

{
  CRYPTO_secure_free();
  return;
}
