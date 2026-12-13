// 功能：通过过程链接表转发对 EVP_get_cipherbyname 的调用。
// 名称：EVP_get_cipherbyname
// 地址：0xdf748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * EVP_get_cipherbyname(char *name)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_get_cipherbyname(name);
  return pEVar1;
}
