// 功能：功能未能确认；可见函数指针操作。
// 名称：OCSP_sendreq_nbio
// 地址：0x1f380c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_sendreq_nbio(OCSP_RESPONSE **presp,OCSP_REQ_CTX *rctx)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df4dc)(rctx,presp,OCSP_RESPONSE_it);
  return iVar1;
}
