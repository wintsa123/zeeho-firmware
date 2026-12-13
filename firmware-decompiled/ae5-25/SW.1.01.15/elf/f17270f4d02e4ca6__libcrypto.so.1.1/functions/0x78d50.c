// 功能：将调用转交给 BIO_lookup_ex，不传入参数。
// 名称：BIO_lookup
// 地址：0x78d50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_lookup(void)

{
  BIO_lookup_ex();
  return;
}
