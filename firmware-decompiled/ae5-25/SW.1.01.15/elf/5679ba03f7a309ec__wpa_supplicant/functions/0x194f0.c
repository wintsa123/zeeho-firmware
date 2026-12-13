// 功能：通过过程链接表转发对 EVP_MD_CTX_new 的调用。
// 名称：EVP_MD_CTX_new
// 地址：0x194f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_new(void)

{
  EVP_MD_CTX_new();
  return;
}
