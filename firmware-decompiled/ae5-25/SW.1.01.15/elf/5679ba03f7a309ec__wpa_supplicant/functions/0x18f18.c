// 功能：通过过程链接表转发对 X509_REQ_get_attr_by_NID 的调用。
// 名称：X509_REQ_get_attr_by_NID
// 地址：0x18f18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_REQ_get_attr_by_NID(X509_REQ *req,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509_REQ_get_attr_by_NID(req,nid,lastpos);
  return iVar1;
}
