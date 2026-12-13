// 功能：通过过程链接表转发对 X509_EXTENSION_create_by_NID 的调用。
// 名称：X509_EXTENSION_create_by_NID
// 地址：0xe3150
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION *
X509_EXTENSION_create_by_NID(X509_EXTENSION **ex,int nid,int crit,ASN1_OCTET_STRING *data)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509_EXTENSION_create_by_NID(ex,nid,crit,data);
  return pXVar1;
}
