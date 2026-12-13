// 功能：功能未能确认；可见对 OCSP_REQUEST_get_ext_by_NID、OCSP_REQUEST_get_ext 的调用。
// 名称：OCSP_copy_nonce
// 地址：0x122e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_copy_nonce(OCSP_BASICRESP *resp,OCSP_REQUEST *req)

{
  int iVar1;
  X509_EXTENSION *ex;

  iVar1 = OCSP_REQUEST_get_ext_by_NID(req,0x16e,-1);
  if (iVar1 < 0) {
    return 2;
  }
  ex = OCSP_REQUEST_get_ext(req,iVar1);
  iVar1 = OCSP_BASICRESP_add_ext(resp,ex,-1);
  return iVar1;
}
