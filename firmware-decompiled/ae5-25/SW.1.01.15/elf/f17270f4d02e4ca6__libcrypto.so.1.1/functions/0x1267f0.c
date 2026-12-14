// 功能：实现 PEM_write_bio：设置、写入或发送数据；调用 EVP_ENCODE_CTX_new、EVP_EncodeInit、strlen、BIO_write、CRYPTO_malloc，使用字符串 "-----BEGIN"，并访问全局量 LAB_0012692a，根据条件分支处理。
// 名称：PEM_write_bio
// 地址：0x1267f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio(BIO *bp,char *name,char *hdr,uchar *data,long len)

{
  EVP_ENCODE_CTX *ctx;
  size_t len_00;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int extraout_r0;
  int iVar4;
  long inl;
  uchar *in;
  uchar *out;
  int iVar5;
  int *local_38;
  int local_2c [2];

  ctx = (EVP_ENCODE_CTX *)EVP_ENCODE_CTX_new();
  if (ctx == (EVP_ENCODE_CTX *)0x0) {
LAB_0012692a:
    iVar1 = 0x41;
    out = (uchar *)0x0;
  }
  else {
    EVP_EncodeInit(ctx);
    len_00 = strlen(name);
    iVar1 = BIO_write(bp,"-----BEGIN ",0xb);
    if ((((iVar1 == 0xb) && (sVar2 = BIO_write(bp,name,len_00), sVar2 == len_00)) &&
        (iVar1 = BIO_write(bp,"-----\n",6), iVar1 == 6)) &&
       ((sVar2 = strlen(hdr), sVar2 == 0 ||
        ((sVar3 = BIO_write(bp,hdr,sVar2), sVar3 == sVar2 &&
         (iVar1 = BIO_write(bp,"\n",1), iVar1 == 1)))))) {
      out = CRYPTO_malloc(0x2000,"crypto/pem/pem_lib.c",0x276);
      if (out == (uchar *)0x0) goto LAB_0012692a;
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
          in = data + iVar5;
          len = len - inl;
          iVar5 = iVar5 + inl;
          EVP_EncodeUpdate(ctx,out,local_2c,in,inl);
          if ((extraout_r0 == 0) ||
             ((local_2c[0] != 0 && (iVar4 = BIO_write(bp,out,local_2c[0]), iVar4 != local_2c[0]))))
          {
            iVar1 = 7;
            goto LAB_0012682c;
          }
          iVar1 = iVar1 + local_2c[0];
        } while (0 < len);
      }
      local_38 = local_2c;
      EVP_EncodeFinal(ctx,out,local_38);
      if (((((local_2c[0] < 1) || (iVar5 = BIO_write(bp,out,local_2c[0]), iVar5 == local_2c[0])) &&
           (iVar5 = BIO_write(bp,"-----END ",9), iVar5 == 9)) &&
          ((sVar2 = BIO_write(bp,name,len_00), sVar2 == len_00 &&
           (iVar5 = BIO_write(bp,"-----\n",6), iVar5 == 6)))) &&
         (iVar1 = iVar1 + local_2c[0], iVar1 != 0)) goto LAB_00126842;
      iVar1 = 7;
    }
    else {
      iVar1 = 7;
      out = (uchar *)0x0;
    }
  }
LAB_0012682c:
  ERR_put_error(9,0x72,iVar1,"crypto/pem/pem_lib.c",0x292);
  iVar1 = 0;
LAB_00126842:
  EVP_ENCODE_CTX_free(ctx);
  CRYPTO_clear_free(out,0x2000,"crypto/pem/pem_lib.c",0x294);
  return iVar1;
}
