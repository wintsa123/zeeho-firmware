// 功能：功能未能确认。
// 名称：X509_get_serialNumber
// 地址：0x1e3780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * X509_get_serialNumber(X509 *x)

{
  return x->cert_info->serialNumber;
}
