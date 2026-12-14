// 功能：实现 PEM_write_bio_PrivateKey：设置、写入或发送数据；调用 PEM_write_bio_PKCS8PrivateKey、BIO_snprintf、PEM_ASN1_write_bio，使用字符串 "%s PRIVATE KEY"，根据条件分支处理。
// 名称：PEM_write_bio_PrivateKey
// 地址：0x1baf60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_PrivateKey
              (BIO *bp,EVP_PKEY *x,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  char acStack_70 [84];

  pEVar2 = x->ameth;
  if ((pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0) || (*(int *)(pEVar2 + 0x28) != 0)) {
    iVar1 = PEM_write_bio_PKCS8PrivateKey(bp,x,enc,(char *)kstr,klen,cb,u);
    return iVar1;
  }
  BIO_snprintf(acStack_70,0x50,"%s PRIVATE KEY",*(char **)(pEVar2 + 0xc));
  iVar1 = PEM_ASN1_write_bio(i2d_PrivateKey,acStack_70,bp,x,enc,kstr,klen,cb,u);
  return iVar1;
}
