// 功能：功能未能确认；可见对 BIO_new_file、PEM_read_bio_PrivateKey 的调用。
// 名称：TS_CONF_load_key
// 地址：0x151600
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * TS_CONF_load_key(char *param_1,void *param_2)

{
  BIO *bp;
  EVP_PKEY *pEVar1;

  bp = BIO_new_file(param_1,"r");
  if ((bp == (BIO *)0x0) ||
     (pEVar1 = PEM_read_bio_PrivateKey(bp,(EVP_PKEY **)0x0,(undefined1 *)0x0,param_2),
     pEVar1 == (EVP_PKEY *)0x0)) {
    ERR_put_error(0x2f,0x9b,0x8a,"crypto/ts/ts_conf.c",0x61);
    BIO_free(bp);
    return (EVP_PKEY *)0x0;
  }
  BIO_free(bp);
  return pEVar1;
}
