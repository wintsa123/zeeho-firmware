// 功能：通过过程链接表转发对 d2i_ECPKParameters 的调用。
// 名称：d2i_ECPKParameters
// 地址：0xdda0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * d2i_ECPKParameters(EC_GROUP **param_1,uchar **in,long len)

{
  EC_GROUP *pEVar1;

  pEVar1 = d2i_ECPKParameters(param_1,in,len);
  return pEVar1;
}
