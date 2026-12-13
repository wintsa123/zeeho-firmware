// 功能：功能未能确认；可见对 ASN1_GENERALIZEDTIME_new、ASN1_GENERALIZEDTIME_set_string 的调用。
// 名称：OCSP_archive_cutoff_new
// 地址：0x122f78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_archive_cutoff_new(char *tim)

{
  ASN1_GENERALIZEDTIME *s;
  int iVar1;
  X509_EXTENSION *pXVar2;

  s = ASN1_GENERALIZEDTIME_new();
  if ((s == (ASN1_GENERALIZEDTIME *)0x0) ||
     (iVar1 = ASN1_GENERALIZEDTIME_set_string(s,tim), iVar1 == 0)) {
    ASN1_GENERALIZEDTIME_free(s);
    return (X509_EXTENSION *)0x0;
  }
  pXVar2 = X509V3_EXT_i2d(0x172,0,s);
  ASN1_GENERALIZEDTIME_free(s);
  return pXVar2;
}
