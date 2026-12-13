// 功能：通过过程链接表转发对 EVP_MD_CTX_new 的调用。
// 名称：EVP_MD_CTX_new
// 地址：0x214f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_new(void)

{
  EVP_MD_CTX_new();
  return;
}
