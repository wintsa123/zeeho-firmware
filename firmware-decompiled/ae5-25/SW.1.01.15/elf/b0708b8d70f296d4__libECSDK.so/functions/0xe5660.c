// 功能：通过过程链接表转发对 OCSP_REQ_CTX_set1_req 的调用。
// 名称：OCSP_REQ_CTX_set1_req
// 地址：0xe5660
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_set1_req(OCSP_REQ_CTX *rctx,OCSP_REQUEST *req)

{
  int iVar1;

  iVar1 = OCSP_REQ_CTX_set1_req(rctx,req);
  return iVar1;
}
