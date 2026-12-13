// 功能：通过过程链接表转发对 d2i_PrivateKey 的调用。
// 名称：d2i_PrivateKey
// 地址：0x2fc2c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * d2i_PrivateKey(int type,EVP_PKEY **a,uchar **pp,long length)

{
  EVP_PKEY *pEVar1;

  pEVar1 = d2i_PrivateKey(type,a,pp,length);
  return pEVar1;
}
