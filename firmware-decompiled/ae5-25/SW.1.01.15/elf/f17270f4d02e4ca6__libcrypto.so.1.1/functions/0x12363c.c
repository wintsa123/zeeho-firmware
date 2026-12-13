// 功能：调用 OCSP_REQ_CTX_nbio_d2i 并返回其结果。
// 名称：OCSP_sendreq_nbio
// 地址：0x12363c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_sendreq_nbio(OCSP_RESPONSE **presp,OCSP_REQ_CTX *rctx)

{
  int iVar1;

  iVar1 = OCSP_REQ_CTX_nbio_d2i(rctx,presp,OCSP_RESPONSE_it);
  return iVar1;
}
