// 功能：功能未能确认。
// 名称：X509_EXTENSION_get_data
// 地址：0x1e6a54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * X509_EXTENSION_get_data(X509_EXTENSION *ne)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = (ASN1_OCTET_STRING *)0x0;
  if (ne != (X509_EXTENSION *)0x0) {
    pAVar1 = ne->value;
  }
  return pAVar1;
}
