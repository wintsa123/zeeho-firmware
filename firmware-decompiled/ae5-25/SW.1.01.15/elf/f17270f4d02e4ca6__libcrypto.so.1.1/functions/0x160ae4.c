// 功能：将调用转交给 ASN1_INTEGER_get。
// 名称：X509_CRL_get_version
// 地址：0x160ae4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_get_version(undefined4 *param_1)

{
  ASN1_INTEGER_get((ASN1_INTEGER *)*param_1);
  return;
}
