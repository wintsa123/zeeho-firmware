// 功能：实现 PEM_write_bio_Parameters：设置、写入或发送数据；调用 BIO_snprintf、PEM_ASN1_write_bio，使用字符串 "%s PARAMETERS"，根据条件分支处理，读写参数对象字段。
// 名称：PEM_write_bio_Parameters
// 地址：0x1bb07c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_Parameters(BIO *bp,EVP_PKEY *x)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  char acStack_68 [84];

  pEVar2 = x->ameth;
  if (pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return 0;
  }
  if (*(int *)(pEVar2 + 0x3c) == 0) {
    return 0;
  }
  BIO_snprintf(acStack_68,0x50,"%s PARAMETERS",*(char **)(pEVar2 + 0xc));
  iVar1 = PEM_ASN1_write_bio(*(undefined1 **)(x->ameth + 0x3c),acStack_68,bp,x,(EVP_CIPHER *)0x0,
                             (uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
  return iVar1;
}
