// 功能：通过过程链接表转发对 X509_get_pubkey_parameters 的调用。
// 名称：X509_get_pubkey_parameters
// 地址：0xe4f6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_get_pubkey_parameters(EVP_PKEY *pkey,stack_st_X509 *chain)

{
  int iVar1;

  iVar1 = X509_get_pubkey_parameters(pkey,chain);
  return iVar1;
}
