// 功能：通过过程链接表转发对 CRYPTO_secure_zalloc 的调用。
// 名称：CRYPTO_secure_zalloc
// 地址：0x213f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_secure_zalloc(void)

{
  CRYPTO_secure_zalloc();
  return;
}
