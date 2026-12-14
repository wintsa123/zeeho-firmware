// 功能：实现 OCSP_REQ_CTX_set1_req：设置、写入或发送数据；操作全局量 LAB_000e59f0，返回处理结果。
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
