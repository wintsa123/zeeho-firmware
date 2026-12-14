// 功能：实现 PKCS12_x509crl2certbag：处理相关业务逻辑；操作全局量 LAB_000e01d8，返回处理结果。
// 名称：PKCS12_x509crl2certbag
// 地址：0x1f2be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG * PKCS12_x509crl2certbag(X509_CRL *crl)

{
  PKCS12_SAFEBAG *pPVar1;

  pPVar1 = (PKCS12_SAFEBAG *)(*(code *)&LAB_000e01d8)(crl,X509_CRL_it,0xa0,0x99);
  return pPVar1;
}
