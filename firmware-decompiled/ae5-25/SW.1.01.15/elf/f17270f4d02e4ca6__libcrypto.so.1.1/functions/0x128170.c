// 功能：功能未能确认；可见对 BIO_snprintf、PEM_ASN1_write_bio 的调用。
// 名称：PEM_write_bio_PrivateKey_traditional
// 地址：0x128170
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PEM_write_bio_PrivateKey_traditional
               (BIO *param_1,void *param_2,EVP_CIPHER *param_3,uchar *param_4,int param_5,
               undefined1 *param_6,void *param_7)

{
  char acStack_78 [84];

  BIO_snprintf(acStack_78,0x50,"%s PRIVATE KEY",*(char **)(*(int *)((int)param_2 + 0xc) + 0xc));
  PEM_ASN1_write_bio(i2d_PrivateKey + 1,acStack_78,param_1,param_2,param_3,param_4,param_5,param_6,
                     param_7);
  return;
}
