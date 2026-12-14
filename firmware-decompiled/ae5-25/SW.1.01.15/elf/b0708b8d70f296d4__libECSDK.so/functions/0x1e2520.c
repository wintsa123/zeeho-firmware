// 功能：实现 PEM_ASN1_write_bio：设置、写入或发送数据；调用 EVP_CIPHER_nid、OBJ_nid2sn、EVP_CIPHER_iv_length、ERR_put_error、OPENSSL_cleanse，使用字符串 "pem_lib.c"，并访问全局量 LAB_001e2602，根据条件分支处理。
// 名称：PEM_ASN1_write_bio
// 地址：0x1e2520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_ASN1_write_bio(undefined1 *i2d,char *name,BIO *bp,void *x,EVP_CIPHER *enc,uchar *kstr,
                      int klen,undefined1 *cb,void *u)

{
  size_t len;
  uchar *out;
  EVP_MD *md;
  size_t sVar1;
  char *__s;
  int iVar2;
  uint uVar3;
  int local_510;
  int local_50c;
  uchar *local_508;
  uchar auStack_504 [16];
  uchar auStack_4f4 [64];
  EVP_CIPHER_CTX EStack_4b4;
  uchar local_428 [1028];

  __s = (char *)0x0;
  if (enc != (EVP_CIPHER *)0x0) {
    iVar2 = EVP_CIPHER_nid(enc);
    __s = OBJ_nid2sn(iVar2);
    if ((__s == (char *)0x0) || (iVar2 = EVP_CIPHER_iv_length(enc), iVar2 == 0)) {
      ERR_put_error(9,0x69,0x71,"pem_lib.c",0x15a);
      goto LAB_001e2602;
    }
  }
  len = (*(code *)i2d)(x,0);
  if ((int)len < 0) {
    ERR_put_error(9,0x69,0xd,"pem_lib.c",0x160);
LAB_001e2602:
    OPENSSL_cleanse(auStack_4f4,0x40);
    OPENSSL_cleanse(auStack_504,0x10);
    OPENSSL_cleanse(&EStack_4b4,0x8c);
    OPENSSL_cleanse(local_428,0x400);
    return 0;
  }
  out = CRYPTO_malloc(len + 0x14,"pem_lib.c",0x166);
  if (out == (uchar *)0x0) {
    ERR_put_error(9,0x69,0x41,"pem_lib.c",0x168);
    goto LAB_001e2602;
  }
  local_508 = out;
  local_510 = (*(code *)i2d)(x,&local_508);
  if (enc == (EVP_CIPHER *)0x0) {
    local_428[0] = '\0';
LAB_001e2640:
    local_510 = PEM_write_bio(bp,name,(char *)local_428,out,local_510);
    uVar3 = (uint)(0 < local_510);
  }
  else {
    if (kstr == (uchar *)0x0) {
      if (cb == (undefined1 *)0x0) {
        klen = PEM_def_callback((char *)local_428,0x400,1,u);
      }
      else {
        klen = (*(code *)cb)(local_428,0x400,1,u);
      }
      kstr = local_428;
      if (klen < 1) {
        uVar3 = 0;
        ERR_put_error(9,0x69,0x6f,"pem_lib.c",0x175);
        goto LAB_001e25b4;
      }
    }
    RAND_add(out,local_510,0.0);
    iVar2 = enc->iv_len;
    if (0x10 < iVar2) {
      OpenSSLDie("pem_lib.c",0x17f,"enc->iv_len <= (int)sizeof(iv)");
      iVar2 = enc->iv_len;
    }
    iVar2 = RAND_bytes(auStack_504,iVar2);
    if (0 < iVar2) {
      md = EVP_md5();
      iVar2 = EVP_BytesToKey(enc,md,auStack_504,kstr,klen,1,auStack_4f4,(uchar *)0x0);
      if (iVar2 != 0) {
        if (kstr == local_428) {
          OPENSSL_cleanse(local_428,0x400);
        }
        sVar1 = strlen(__s);
        if (0x400 < sVar1 + enc->iv_len * 2 + 0x24) {
          OpenSSLDie("pem_lib.c",0x18d,"strlen(objstr) + 23 + 2 * enc->iv_len + 13 <= sizeof(buf)");
        }
        local_428[0] = '\0';
        PEM_proc_type((char *)local_428,10);
        PEM_dek_info((char *)local_428,__s,enc->iv_len,(char *)auStack_504);
        EVP_CIPHER_CTX_init(&EStack_4b4);
        iVar2 = EVP_EncryptInit_ex(&EStack_4b4,enc,(ENGINE *)0x0,auStack_4f4,auStack_504);
        if (((iVar2 == 0) ||
            (iVar2 = EVP_EncryptUpdate(&EStack_4b4,out,&local_50c,out,local_510), iVar2 == 0)) ||
           (iVar2 = EVP_EncryptFinal_ex(&EStack_4b4,out + local_50c,&local_510), iVar2 == 0)) {
          uVar3 = 0;
          EVP_CIPHER_CTX_cleanup(&EStack_4b4);
          goto LAB_001e25b4;
        }
        EVP_CIPHER_CTX_cleanup(&EStack_4b4);
        local_510 = local_510 + local_50c;
        goto LAB_001e2640;
      }
    }
    uVar3 = 0;
  }
LAB_001e25b4:
  OPENSSL_cleanse(auStack_4f4,0x40);
  OPENSSL_cleanse(auStack_504,0x10);
  OPENSSL_cleanse(&EStack_4b4,0x8c);
  OPENSSL_cleanse(local_428,0x400);
  OPENSSL_cleanse(out,len);
  CRYPTO_free(out);
  return uVar3;
}
