// 功能：通过过程链接表转发对 CRYPTO_zalloc 的调用。
// 名称：CRYPTO_zalloc
// 地址：0x21810
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_zalloc(void)

{
  CRYPTO_zalloc();
  return;
}
