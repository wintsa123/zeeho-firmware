// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_REQ_get_attr_by_NID
// 地址：0x214470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_by_NID(X509_REQ *req,int nid,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dd930)(req->req_info->attributes);
  return iVar1;
}
