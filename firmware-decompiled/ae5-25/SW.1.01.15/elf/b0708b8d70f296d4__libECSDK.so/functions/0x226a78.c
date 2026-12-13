// 功能：功能未能确认；可见对 CMS_add0_crl、CRYPTO_add_lock 的调用。
// 名称：CMS_add1_crl
// 地址：0x226a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add1_crl(CMS_ContentInfo *cms,X509_CRL *crl)

{
  int iVar1;

  iVar1 = CMS_add0_crl(cms,crl);
  if (0 < iVar1) {
    CRYPTO_add_lock(&crl->references,1,6,"cms_lib.c",0x21e);
  }
  return iVar1;
}
