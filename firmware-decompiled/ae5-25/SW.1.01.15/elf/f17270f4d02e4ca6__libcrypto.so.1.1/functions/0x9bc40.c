// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：CMS_RecipientInfo_ktri_get0_algs
// 地址：0x9bc40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_ktri_get0_algs
              (CMS_RecipientInfo *ri,EVP_PKEY **pk,X509 **recip,X509_ALGOR **palg)

{
  int iVar1;

  if (*(int *)ri != 0) {
    ERR_put_error(0x2e,0x8e,0x7c,"crypto/cms/cms_env.c",0xed);
    return 0;
  }
  iVar1 = *(int *)(ri + 4);
  if (pk != (EVP_PKEY **)0x0) {
    *pk = *(EVP_PKEY **)(iVar1 + 0x14);
  }
  if (recip != (X509 **)0x0) {
    *recip = *(X509 **)(iVar1 + 0x10);
  }
  if (palg == (X509_ALGOR **)0x0) {
    return 1;
  }
  *palg = *(X509_ALGOR **)(iVar1 + 8);
  return 1;
}
