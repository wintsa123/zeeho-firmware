// 功能：功能未能确认；可见对 CRYPTO_add_lock、EVP_PKEY_free 的调用。
// 名称：CMS_SignerInfo_set1_signer_cert
// 地址：0x218a70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMS_SignerInfo_set1_signer_cert(CMS_SignerInfo *si,X509 *signer)

{
  EVP_PKEY *pEVar1;

  if (signer != (X509 *)0x0) {
    CRYPTO_add_lock(&signer->references,1,3,"cms_sd.c",0x1e9);
    if (*(EVP_PKEY **)(si + 0x20) != (EVP_PKEY *)0x0) {
      EVP_PKEY_free(*(EVP_PKEY **)(si + 0x20));
    }
    pEVar1 = X509_get_pubkey(signer);
    *(EVP_PKEY **)(si + 0x20) = pEVar1;
  }
  if (*(X509 **)(si + 0x1c) != (X509 *)0x0) {
    X509_free(*(X509 **)(si + 0x1c));
  }
  *(X509 **)(si + 0x1c) = signer;
  return;
}
