// 功能：功能未能确认；可见对 BIO_new_file、d2i_PrivateKey_bio 的调用。
// 名称：FUN_000ad90a
// 地址：0xad90a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad90a(undefined4 *param_1,SSL *param_2,char *param_3,void *param_4)

{
  BIO *pBVar1;
  EVP_PKEY *pkey;
  int iVar2;

  pBVar1 = BIO_new_file(param_3,"r");
  if (pBVar1 != (BIO *)0x0) {
    pkey = d2i_PrivateKey_bio(pBVar1,(EVP_PKEY **)0x0);
    BIO_free(pBVar1);
    if (pkey != (EVP_PKEY *)0x0) {
      FUN_000204c8(2,"OpenSSL: %s (DER) --> loaded","tls_use_private_key_file");
LAB_000ad944:
      if (param_2 == (SSL *)0x0) {
        iVar2 = SSL_CTX_use_PrivateKey((SSL_CTX *)*param_1,pkey);
      }
      else {
        iVar2 = SSL_use_PrivateKey(param_2,pkey);
      }
      EVP_PKEY_free(pkey);
      if (iVar2 == 1) {
        return 0;
      }
      return 0xffffffff;
    }
    pBVar1 = BIO_new_file(param_3,"r");
    if (pBVar1 != (BIO *)0x0) {
      pkey = PEM_read_bio_PrivateKey(pBVar1,(EVP_PKEY **)0x0,&LAB_000ad8ee_1,param_4);
      BIO_free(pBVar1);
      if (pkey != (EVP_PKEY *)0x0) {
        FUN_000204c8(2,"OpenSSL: %s (PEM) --> loaded","tls_use_private_key_file");
        ERR_clear_error();
        goto LAB_000ad944;
      }
    }
  }
  return 0xffffffff;
}
