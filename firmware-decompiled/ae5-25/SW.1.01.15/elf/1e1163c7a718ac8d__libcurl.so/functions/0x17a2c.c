// 功能：通过过程链接表转发对 X509_get_serialNumber 的调用。
// 名称：X509_get_serialNumber
// 地址：0x17a2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * X509_get_serialNumber(X509 *x)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = X509_get_serialNumber(x);
  return pAVar1;
}
