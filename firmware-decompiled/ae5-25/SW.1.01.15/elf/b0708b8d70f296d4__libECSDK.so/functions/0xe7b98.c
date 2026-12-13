// 功能：通过过程链接表转发对 d2i_DSAPrivateKey 的调用。
// 名称：d2i_DSAPrivateKey
// 地址：0xe7b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA * d2i_DSAPrivateKey(DSA **a,uchar **pp,long length)

{
  DSA *pDVar1;

  pDVar1 = d2i_DSAPrivateKey(a,pp,length);
  return pDVar1;
}
