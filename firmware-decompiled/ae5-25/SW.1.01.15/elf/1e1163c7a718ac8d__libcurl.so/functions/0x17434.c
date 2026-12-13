// 功能：通过过程链接表转发对 X509_EXTENSION_get_object 的调用。
// 名称：X509_EXTENSION_get_object
// 地址：0x17434
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * X509_EXTENSION_get_object(X509_EXTENSION *ex)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = X509_EXTENSION_get_object(ex);
  return pAVar1;
}
