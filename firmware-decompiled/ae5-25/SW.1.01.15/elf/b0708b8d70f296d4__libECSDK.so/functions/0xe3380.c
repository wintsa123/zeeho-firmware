// 功能：通过过程链接表转发对 d2i_PBEPARAM 的调用。
// 名称：d2i_PBEPARAM
// 地址：0xe3380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PBEPARAM * d2i_PBEPARAM(PBEPARAM **a,uchar **in,long len)

{
  PBEPARAM *pPVar1;

  pPVar1 = d2i_PBEPARAM(a,in,len);
  return pPVar1;
}
