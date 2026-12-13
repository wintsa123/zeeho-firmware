// 功能：通过过程链接表转发对 X509_NAME_get_index_by_NID 的调用。
// 名称：X509_NAME_get_index_by_NID
// 地址：0xdf4a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_get_index_by_NID(X509_NAME *name,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509_NAME_get_index_by_NID(name,nid,lastpos);
  return iVar1;
}
