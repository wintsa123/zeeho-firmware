// 功能：通过过程链接表转发对 d2i_OCSP_RESPONSE 的调用。
// 名称：d2i_OCSP_RESPONSE
// 地址：0x3089a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_RESPONSE * d2i_OCSP_RESPONSE(OCSP_RESPONSE **a,uchar **in,long len)

{
  OCSP_RESPONSE *pOVar1;

  pOVar1 = d2i_OCSP_RESPONSE(a,in,len);
  return pOVar1;
}
