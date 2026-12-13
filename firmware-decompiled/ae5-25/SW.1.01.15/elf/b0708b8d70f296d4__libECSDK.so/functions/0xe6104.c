// 功能：通过过程链接表转发对 EVP_get_digestbyname 的调用。
// 名称：EVP_get_digestbyname
// 地址：0xe6104
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_MD * EVP_get_digestbyname(char *name)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_get_digestbyname(name);
  return pEVar1;
}
