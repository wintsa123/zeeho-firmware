// 功能：实现 PEM_write_bio：设置、写入或发送数据；调用 EVP_EncodeInit、strlen、BIO_write、CRYPTO_malloc、EVP_EncodeUpdate，使用字符串 "-----BEGIN"，并访问全局量 LAB_002b3c7c，根据条件分支处理。
// 名称：PEM_write_bio
// 地址：0x1e2370
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio(BIO *bp,char *name,char *hdr,uchar *data,long len)

{
  size_t len_00;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  uchar *out;
  int iVar4;
  long inl;
  int iVar5;
  int local_8c;
  EVP_ENCODE_CTX EStack_88;

  EVP_EncodeInit(&EStack_88);
  len_00 = strlen(name);
  iVar1 = BIO_write(bp,"-----BEGIN ",0xb);
  if ((((iVar1 == 0xb) && (sVar2 = BIO_write(bp,name,len_00), sVar2 == len_00)) &&
      (iVar1 = BIO_write(bp,&LAB_002b3c7c,6), iVar1 == 6)) &&
     ((sVar2 = strlen(hdr), sVar2 == 0 ||
      ((sVar3 = BIO_write(bp,hdr,sVar2), sVar3 == sVar2 &&
       (iVar1 = BIO_write(bp,"\n",1), iVar1 == 1)))))) {
    out = CRYPTO_malloc(0x2000,"pem_lib.c",0x269);
    if (out == (uchar *)0x0) {
      iVar1 = 0x41;
      goto LAB_001e23a0;
    }
    if (len < 1) {
      iVar1 = 0;
    }
    else {
      iVar5 = 0;
      iVar1 = 0;
      do {
        inl = len;
        if (0x13ff < len) {
          inl = 0x1400;
        }
        EVP_EncodeUpdate(&EStack_88,out,&local_8c,data + iVar5,inl);
        iVar5 = iVar5 + inl;
        len = len - inl;
        if ((local_8c != 0) && (iVar4 = BIO_write(bp,out,local_8c), iVar4 != local_8c))
        goto LAB_001e2474;
        iVar1 = iVar1 + local_8c;
      } while (0 < len);
    }
    EVP_EncodeFinal(&EStack_88,out,&local_8c);
    if ((local_8c < 1) || (iVar5 = BIO_write(bp,out,local_8c), iVar5 == local_8c)) {
      OPENSSL_cleanse(out,0x2000);
      CRYPTO_free(out);
      iVar5 = BIO_write(bp,"-----END ",9);
      if ((iVar5 == 9) &&
         ((sVar2 = BIO_write(bp,name,len_00), sVar2 == len_00 &&
          (iVar5 = BIO_write(bp,&LAB_002b3c7c,6), iVar5 == 6)))) {
        return local_8c + iVar1;
      }
    }
    else {
LAB_001e2474:
      OPENSSL_cleanse(out,0x2000);
      CRYPTO_free(out);
    }
  }
  iVar1 = 7;
LAB_001e23a0:
  ERR_put_error(9,0x72,iVar1,"pem_lib.c",0x289);
  return 0;
}
