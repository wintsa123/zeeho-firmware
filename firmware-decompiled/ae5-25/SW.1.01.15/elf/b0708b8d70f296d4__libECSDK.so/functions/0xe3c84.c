// 功能：通过过程链接表转发对 d2i_RSAPrivateKey 的调用。
// 名称：d2i_RSAPrivateKey
// 地址：0xe3c84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPrivateKey(RSA **a,uchar **in,long len)

{
  RSA *pRVar1;

  pRVar1 = d2i_RSAPrivateKey(a,in,len);
  return pRVar1;
}
