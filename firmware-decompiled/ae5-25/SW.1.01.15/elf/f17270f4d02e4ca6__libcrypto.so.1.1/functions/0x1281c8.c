// 功能：实现 PEM_write_bio_PrivateKey：设置、写入或发送数据；调用 PEM_write_bio_PKCS8PrivateKey、PEM_write_bio_PrivateKey_traditional，根据条件分支处理，返回处理结果。
// 名称：PEM_write_bio_PrivateKey
// 地址：0x1281c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_PrivateKey
              (BIO *bp,EVP_PKEY *x,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  if ((x->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) || (*(int *)(x->ameth + 0x28) != 0)) {
    iVar1 = PEM_write_bio_PKCS8PrivateKey(bp,x,enc,(char *)kstr,klen,cb,u);
    return iVar1;
  }
  iVar1 = PEM_write_bio_PrivateKey_traditional();
  return iVar1;
}
