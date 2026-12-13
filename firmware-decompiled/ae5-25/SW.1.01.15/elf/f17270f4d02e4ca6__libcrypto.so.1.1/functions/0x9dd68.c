// 功能：功能未能确认；可见对 CMS_add0_RevocationInfoChoice 的调用。
// 名称：CMS_add0_crl
// 地址：0x9dd68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_add0_crl(CMS_ContentInfo *cms,X509_CRL *crl)

{
  CMS_RevocationInfoChoice *pCVar1;

  pCVar1 = CMS_add0_RevocationInfoChoice(cms);
  if (pCVar1 != (CMS_RevocationInfoChoice *)0x0) {
    *(X509_CRL **)(pCVar1 + 4) = crl;
    *(undefined4 *)pCVar1 = 0;
  }
  return (uint)(pCVar1 != (CMS_RevocationInfoChoice *)0x0);
}
