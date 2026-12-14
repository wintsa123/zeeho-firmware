// 功能：实现 PEM_X509_INFO_write_bio：设置、写入或发送数据；调用 EVP_CIPHER_nid、OBJ_nid2sn、strlen、EVP_CIPHER_iv_length、ERR_put_error，使用字符串 "crypto/pem/pem_info.c"，并访问全局量 LAB_0012607c，根据条件分支处理。
// 名称：PEM_X509_INFO_write_bio
// 地址：0x126044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_X509_INFO_write_bio
              (BIO *bp,X509_INFO *xi,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cd,void *u)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  RSA *x;
  X509 *x_00;
  uint uVar5;
  uchar *data;
  char local_428 [1028];

  if (enc != (EVP_CIPHER *)0x0) {
    iVar1 = EVP_CIPHER_nid(enc);
    pcVar2 = OBJ_nid2sn(iVar1);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      iVar1 = EVP_CIPHER_iv_length(enc);
      if (sVar3 + 0x24 + iVar1 * 2 < 0x401) goto LAB_0012607c;
    }
    ERR_put_error(9,0x75,0x71,"crypto/pem/pem_info.c",0x10a);
    uVar5 = 0;
    goto LAB_00126104;
  }
LAB_0012607c:
  if (xi->x_pkey == (X509_PKEY *)0x0) {
LAB_00126140:
    x_00 = xi->x509;
  }
  else {
    data = (uchar *)xi->enc_data;
    if ((data == (uchar *)0x0) || (iVar1 = xi->enc_len, iVar1 < 1)) {
      x = (RSA *)EVP_PKEY_get0_RSA(xi->x_pkey->dec_pkey);
      iVar1 = PEM_write_bio_RSAPrivateKey(bp,x,enc,kstr,klen,cd,u);
      if (iVar1 < 1) {
LAB_0012615a:
        uVar5 = 0;
        goto LAB_00126104;
      }
      goto LAB_00126140;
    }
    if (enc == (EVP_CIPHER *)0x0) {
      ERR_put_error(9,0x75,0x7f,"crypto/pem/pem_info.c",0x117);
      uVar5 = 0;
      goto LAB_00126104;
    }
    iVar4 = EVP_CIPHER_nid((xi->enc_cipher).cipher);
    pcVar2 = OBJ_nid2sn(iVar4);
    if (pcVar2 == (char *)0x0) {
      ERR_put_error(9,0x75,0x71,"crypto/pem/pem_info.c",0x127);
      uVar5 = 0;
      goto LAB_00126104;
    }
    local_428[0] = '\0';
    PEM_proc_type(local_428,10);
    iVar4 = EVP_CIPHER_iv_length(enc);
    PEM_dek_info(local_428,pcVar2,iVar4,(char *)(xi->enc_cipher).iv);
    iVar1 = PEM_write_bio(bp,"RSA PRIVATE KEY",local_428,data,iVar1);
    if (iVar1 < 1) goto LAB_0012615a;
    x_00 = xi->x509;
  }
  if (x_00 == (X509 *)0x0) {
    uVar5 = 1;
  }
  else {
    iVar1 = PEM_write_bio_X509(bp,x_00);
    uVar5 = (uint)(0 < iVar1);
  }
LAB_00126104:
  OPENSSL_cleanse(local_428,0x400);
  return uVar5;
}
