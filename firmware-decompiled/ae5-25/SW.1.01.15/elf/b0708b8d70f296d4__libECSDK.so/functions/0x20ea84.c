// 功能：实现 ASN1_verify：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_init、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、ERR_put_error，使用字符串 "a_verify.c"，并访问全局量 LAB_0020eb08，根据条件分支处理。
// 名称：ASN1_verify
// 地址：0x20ea84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_verify(undefined1 *i2d,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,char *data,
               EVP_PKEY *pkey)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  void *d;
  int line;
  void *local_44;
  EVP_MD_CTX EStack_40;

  EVP_MD_CTX_init(&EStack_40);
  iVar1 = OBJ_obj2nid(algor1->algorithm);
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    iVar1 = -1;
    ERR_put_error(0xd,0x89,0xa1,"a_verify.c",0x59);
  }
  else if ((signature->type == 3) && ((signature->flags & 7U) != 0)) {
    iVar1 = -1;
    ERR_put_error(0xd,0x89,0xdc,"a_verify.c",0x5e);
  }
  else {
    cnt = (*(code *)i2d)(data,0);
    d = CRYPTO_malloc(cnt,"a_verify.c",99);
    if (d == (void *)0x0) {
      ERR_put_error(0xd,0x89,0x41,"a_verify.c",0x65);
      iVar1 = -1;
    }
    else {
      local_44 = d;
      (*(code *)i2d)(data,&local_44);
      iVar1 = EVP_DigestInit_ex(&EStack_40,type,(ENGINE *)0x0);
      if ((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(&EStack_40,d,cnt), iVar1 == 0)) {
        line = 0x6d;
      }
      else {
        OPENSSL_cleanse(d,cnt);
        CRYPTO_free(d);
        iVar1 = EVP_VerifyFinal(&EStack_40,signature->data,signature->length,pkey);
        if (0 < iVar1) {
          iVar1 = 1;
          goto LAB_0020eb08;
        }
        line = 0x77;
      }
      iVar1 = 0;
      ERR_put_error(0xd,0x89,6,"a_verify.c",line);
    }
  }
LAB_0020eb08:
  EVP_MD_CTX_cleanup(&EStack_40);
  return iVar1;
}
