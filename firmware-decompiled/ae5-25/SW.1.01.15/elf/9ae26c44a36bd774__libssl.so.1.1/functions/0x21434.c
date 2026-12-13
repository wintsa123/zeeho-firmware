// 功能：通过过程链接表转发对 OCSP_resp_get0 的调用。
// 名称：OCSP_resp_get0
// 地址：0x21434
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_SINGLERESP * OCSP_resp_get0(OCSP_BASICRESP *bs,int idx)

{
  OCSP_SINGLERESP *pOVar1;

  pOVar1 = OCSP_resp_get0(bs,idx);
  return pOVar1;
}
