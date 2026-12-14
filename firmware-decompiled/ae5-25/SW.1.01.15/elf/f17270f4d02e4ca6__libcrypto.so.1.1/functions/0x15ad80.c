// 功能：实现 X509_get_serialNumber：查询、读取或获取所需数据；返回处理结果。
// 名称：X509_get_serialNumber
// 地址：0x15ad80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_INTEGER * X509_get_serialNumber(X509 *x)

{
  return (ASN1_INTEGER *)&x->sig_alg;
}
