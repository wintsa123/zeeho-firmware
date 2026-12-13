// 功能：功能未能确认。
// 名称：X509_EXTENSION_get_data
// 地址：0x15d4e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * X509_EXTENSION_get_data(X509_EXTENSION *ne)

{
  if (ne != (X509_EXTENSION *)0x0) {
    ne = (X509_EXTENSION *)&ne->value;
  }
  return (ASN1_OCTET_STRING *)ne;
}
