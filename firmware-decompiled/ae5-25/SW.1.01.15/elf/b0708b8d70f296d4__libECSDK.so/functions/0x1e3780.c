// 功能：实现 X509_get_serialNumber：查询、读取或获取所需数据；返回处理结果。
// 名称：X509_get_serialNumber
// 地址：0x1e3780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * X509_get_serialNumber(X509 *x)

{
  return x->cert_info->serialNumber;
}
