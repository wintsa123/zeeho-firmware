// 功能：功能未能确认。
// 名称：X509_get_issuer_name
// 地址：0x1e3770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME * X509_get_issuer_name(X509 *a)

{
  return a->cert_info->issuer;
}
