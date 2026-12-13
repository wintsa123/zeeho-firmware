// 功能：通过过程链接表转发对 X509_REQ_get_attr_by_NID 的调用。
// 名称：X509_REQ_get_attr_by_NID
// 地址：0xe6678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_by_NID(X509_REQ *req,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509_REQ_get_attr_by_NID(req,nid,lastpos);
  return iVar1;
}
