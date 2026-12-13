// 功能：通过过程链接表转发对 X509_NAME_ENTRY_create_by_NID 的调用。
// 名称：X509_NAME_ENTRY_create_by_NID
// 地址：0xe8730
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY *
X509_NAME_ENTRY_create_by_NID(X509_NAME_ENTRY **ne,int nid,int type,uchar *bytes,int len)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = X509_NAME_ENTRY_create_by_NID(ne,nid,type,bytes,len);
  return pXVar1;
}
