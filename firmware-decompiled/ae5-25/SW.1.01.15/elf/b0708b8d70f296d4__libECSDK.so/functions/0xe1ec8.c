// 功能：通过过程链接表转发对 EVP_PKEY_set_type_str 的调用。
// 名称：EVP_PKEY_set_type_str
// 地址：0xe1ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set_type_str(EVP_PKEY *pkey,char *str,int len)

{
  int iVar1;

  iVar1 = EVP_PKEY_set_type_str(pkey,str,len);
  return iVar1;
}
