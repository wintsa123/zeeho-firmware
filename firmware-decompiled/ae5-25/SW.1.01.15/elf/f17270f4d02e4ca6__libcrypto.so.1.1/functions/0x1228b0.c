// 功能：功能未能确认；可见对 OPENSSL_sk_value 的调用。
// 名称：OCSP_resp_get0
// 地址：0x1228b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_SINGLERESP * OCSP_resp_get0(OCSP_BASICRESP *bs,int idx)

{
  OCSP_SINGLERESP *pOVar1;

  if (bs == (OCSP_BASICRESP *)0x0) {
    return (OCSP_SINGLERESP *)0x0;
  }
  pOVar1 = (OCSP_SINGLERESP *)OPENSSL_sk_value(bs[1].tbsResponseData);
  return pOVar1;
}
