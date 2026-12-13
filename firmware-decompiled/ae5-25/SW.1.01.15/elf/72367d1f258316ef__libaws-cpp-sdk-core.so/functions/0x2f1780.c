// 功能：通过过程链接表转发对 d2i_AutoPrivateKey 的调用。
// 名称：d2i_AutoPrivateKey
// 地址：0x2f1780
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * d2i_AutoPrivateKey(EVP_PKEY **a,uchar **pp,long length)

{
  EVP_PKEY *pEVar1;

  pEVar1 = d2i_AutoPrivateKey(a,pp,length);
  return pEVar1;
}
