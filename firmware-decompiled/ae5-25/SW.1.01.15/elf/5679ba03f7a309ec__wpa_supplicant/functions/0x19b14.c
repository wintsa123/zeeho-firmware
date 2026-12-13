// 功能：通过过程链接表转发对 EVP_MD_CTX_free 的调用。
// 名称：EVP_MD_CTX_free
// 地址：0x19b14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_free(void)

{
  EVP_MD_CTX_free();
  return;
}
