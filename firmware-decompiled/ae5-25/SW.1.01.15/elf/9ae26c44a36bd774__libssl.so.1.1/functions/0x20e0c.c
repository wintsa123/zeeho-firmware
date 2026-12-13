// 功能：通过过程链接表转发对 d2i_RSAPrivateKey 的调用。
// 名称：d2i_RSAPrivateKey
// 地址：0x20e0c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * d2i_RSAPrivateKey(RSA **a,uchar **in,long len)

{
  RSA *pRVar1;

  pRVar1 = d2i_RSAPrivateKey(a,in,len);
  return pRVar1;
}
