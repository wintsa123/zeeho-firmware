// 功能：实现 OCSP_request_onereq_get0：查询、读取或获取所需数据；调用 OPENSSL_sk_value，返回处理结果。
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
