// 功能：通过过程链接表转发对 d2i_PBE2PARAM 的调用。
// 名称：d2i_PBE2PARAM
// 地址：0xe157c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PBE2PARAM * d2i_PBE2PARAM(PBE2PARAM **a,uchar **in,long len)

{
  PBE2PARAM *pPVar1;

  pPVar1 = d2i_PBE2PARAM(a,in,len);
  return pPVar1;
}
