// 功能：功能未能确认；可见对 OPENSSL_sk_value 的调用。
// 名称：OCSP_request_onereq_get0
// 地址：0x123fec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_ONEREQ * OCSP_request_onereq_get0(OCSP_REQUEST *req,int i)

{
  OCSP_ONEREQ *pOVar1;

  pOVar1 = (OCSP_ONEREQ *)OPENSSL_sk_value(req[1].tbsRequest);
  return pOVar1;
}
