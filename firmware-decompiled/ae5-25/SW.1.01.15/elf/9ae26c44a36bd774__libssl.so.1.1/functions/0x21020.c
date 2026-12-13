// 功能：通过过程链接表转发对 EVP_PKEY_up_ref 的调用。
// 名称：EVP_PKEY_up_ref
// 地址：0x21020
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_up_ref(void)

{
  EVP_PKEY_up_ref();
  return;
}
