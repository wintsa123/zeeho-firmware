// 功能：通过过程链接表转发对 OCSP_REQ_CTX_free 的调用。
// 名称：OCSP_REQ_CTX_free
// 地址：0xddd64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OCSP_REQ_CTX_free(OCSP_REQ_CTX *rctx)

{
  OCSP_REQ_CTX_free(rctx);
  return;
}
