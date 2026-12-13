// 功能：通过过程链接表转发对 X509_EXTENSION_get_data 的调用。
// 名称：X509_EXTENSION_get_data
// 地址：0xe8300
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * X509_EXTENSION_get_data(X509_EXTENSION *ne)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = X509_EXTENSION_get_data(ne);
  return pAVar1;
}
