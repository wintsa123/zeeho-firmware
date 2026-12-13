// 功能：通过过程链接表转发对 d2i_PBKDF2PARAM 的调用。
// 名称：d2i_PBKDF2PARAM
// 地址：0xe2d84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PBKDF2PARAM * d2i_PBKDF2PARAM(PBKDF2PARAM **a,uchar **in,long len)

{
  PBKDF2PARAM *pPVar1;

  pPVar1 = d2i_PBKDF2PARAM(a,in,len);
  return pPVar1;
}
