// 功能：通过过程链接表转发对 EVP_PKEY_set_type 的调用。
// 名称：EVP_PKEY_set_type
// 地址：0xe3030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set_type(EVP_PKEY *pkey,int type)

{
  int iVar1;

  iVar1 = EVP_PKEY_set_type(pkey,type);
  return iVar1;
}
