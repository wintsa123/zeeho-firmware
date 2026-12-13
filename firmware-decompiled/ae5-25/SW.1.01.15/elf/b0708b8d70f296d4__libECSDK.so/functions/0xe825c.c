// 功能：通过过程链接表转发对 EVP_PKEY_type 的调用。
// 名称：EVP_PKEY_type
// 地址：0xe825c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_type(int type)

{
  int iVar1;

  iVar1 = EVP_PKEY_type(type);
  return iVar1;
}
