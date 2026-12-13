// 功能：功能未能确认；可见函数指针操作。
// 名称：OCSP_REQ_CTX_set1_req
// 地址：0x1f33ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_set1_req(OCSP_REQ_CTX *rctx,OCSP_REQUEST *req)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e59f0)(rctx,OCSP_REQUEST_it,req);
  return iVar1;
}
