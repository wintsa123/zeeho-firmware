// 功能：功能未能确认。
// 名称：X509_get_issuer_name
// 地址：0x15ad78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME * X509_get_issuer_name(X509 *a)

{
  return (X509_NAME *)(a->ex_data).dummy;
}
