// 功能：通过过程链接表转发对 d2i_OCSP_RESPID 的调用。
// 名称：d2i_OCSP_RESPID
// 地址：0x21410
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_RESPID * d2i_OCSP_RESPID(OCSP_RESPID **a,uchar **in,long len)

{
  OCSP_RESPID *pOVar1;

  pOVar1 = d2i_OCSP_RESPID(a,in,len);
  return pOVar1;
}
