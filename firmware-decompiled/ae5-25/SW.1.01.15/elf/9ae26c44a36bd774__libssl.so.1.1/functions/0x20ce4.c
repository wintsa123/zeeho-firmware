// 功能：通过过程链接表转发对 CRYPTO_memdup 的调用。
// 名称：CRYPTO_memdup
// 地址：0x20ce4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_memdup(void)

{
  CRYPTO_memdup();
  return;
}
