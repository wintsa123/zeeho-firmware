// 功能：功能未能确认；可见对 CMS_add0_cert、CRYPTO_add_lock 的调用。
// 名称：CMS_add1_cert
// 地址：0x2269a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_add1_cert(CMS_ContentInfo *cms,X509 *cert)

{
  int iVar1;

  iVar1 = CMS_add0_cert(cms,cert);
  if (0 < iVar1) {
    CRYPTO_add_lock(&cert->references,1,3,"cms_lib.c",0x1e0);
  }
  return iVar1;
}
