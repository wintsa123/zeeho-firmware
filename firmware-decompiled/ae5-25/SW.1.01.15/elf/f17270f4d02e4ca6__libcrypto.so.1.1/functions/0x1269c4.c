// 功能：实现 PEM_ASN1_write_bio：设置、写入或发送数据；调用 CRYPTO_malloc、ERR_put_error、PEM_def_callback、EVP_CIPHER_iv_length、RAND_bytes，使用字符串 "crypto/pem/pem_lib.c"，并访问全局量 LAB_00126a76，根据条件分支处理。
// 名称：PEM_ASN1_write_bio
// 地址：0x1269c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int PEM_ASN1_write_bio(undefined1 *i2d,char *name,BIO *bp,void *x,EVP_CIPHER *enc,uchar *kstr,
                      int klen,undefined1 *cb,void *u)

{
  int iVar1;
  EVP_MD *md;
  size_t sVar2;
  int iVar3;
  uchar *out;
  uint uVar4;
  int line;
  EVP_CIPHER_CTX *local_4a0;
  EVP_CIPHER *local_498;
  int local_484;
  int local_480;
  uchar *local_47c;
  uchar auStack_478 [16];
  uchar auStack_468 [64];
  EVP_CIPHER_CTX local_428 [7];

  local_484 = 0;
  local_480 = 0;
  local_4a0 = (EVP_CIPHER_CTX *)kstr;
  if (enc == (EVP_CIPHER *)0x0) {
    local_498 = enc;
LAB_00126a76:
    iVar1 = (*(code *)i2d)(x,0);
    if (-1 < iVar1) {
      out = CRYPTO_malloc(iVar1 + 0x14,"crypto/pem/pem_lib.c",0x156);
      if (out == (uchar *)0x0) {
        ERR_put_error(9,0x69,0x41,"crypto/pem/pem_lib.c",0x158);
        uVar4 = 0;
        local_4a0 = (EVP_CIPHER_CTX *)0x0;
        goto LAB_00126a3a;
      }
      local_47c = out;
      local_484 = (*(code *)i2d)(x);
      if (enc == (EVP_CIPHER *)0x0) {
        local_4a0 = (EVP_CIPHER_CTX *)enc;
        local_428[0].cipher._0_1_ = 0;
      }
      else {
        if (kstr == (uchar *)0x0) {
          if (cb == (undefined1 *)0x0) {
            klen = PEM_def_callback((char *)local_428,0x400,1,u);
          }
          else {
            klen = (*(code *)cb)(local_428,0x400,1,u);
          }
          if (klen < 1) {
            ERR_put_error(9,0x69,0x6f,"crypto/pem/pem_lib.c",0x165);
            uVar4 = 0;
            goto LAB_00126a3a;
          }
          local_4a0 = local_428;
        }
        iVar3 = EVP_CIPHER_iv_length(enc);
        iVar3 = RAND_bytes(auStack_478,iVar3);
        if (iVar3 < 1) {
          uVar4 = 0;
          local_4a0 = (EVP_CIPHER_CTX *)0x0;
          goto LAB_00126a3a;
        }
        md = EVP_md5();
        iVar3 = EVP_BytesToKey(enc,md,auStack_478,(uchar *)local_4a0,klen,1,auStack_468,(uchar *)0x0
                              );
        if (iVar3 == 0) {
          uVar4 = 0;
          local_4a0 = (EVP_CIPHER_CTX *)0x0;
          goto LAB_00126a3a;
        }
        if (local_4a0 == local_428) {
          OPENSSL_cleanse(local_428,0x400);
        }
        local_428[0].cipher._0_1_ = 0;
        PEM_proc_type((char *)local_428,10);
        iVar3 = EVP_CIPHER_iv_length(enc);
        PEM_dek_info((char *)local_428,(char *)local_498,iVar3,(char *)auStack_478);
        local_4a0 = EVP_CIPHER_CTX_new();
        if (local_4a0 == (EVP_CIPHER_CTX *)0x0) {
          uVar4 = 0;
          goto LAB_00126a3a;
        }
        iVar3 = EVP_EncryptInit_ex(local_4a0,enc,(ENGINE *)0x0,auStack_468,auStack_478);
        uVar4 = 0;
        if (iVar3 == 0) goto LAB_00126a3a;
        iVar3 = EVP_EncryptUpdate(local_4a0,out,&local_480,out,local_484);
        uVar4 = 0;
        if (iVar3 == 0) goto LAB_00126a3a;
        iVar3 = EVP_EncryptFinal_ex(local_4a0,out + local_480,&local_484);
        uVar4 = 0;
        if (iVar3 == 0) goto LAB_00126a3a;
        local_484 = local_484 + local_480;
      }
      local_484 = PEM_write_bio(bp,name,(char *)local_428,out,local_484);
      uVar4 = (uint)(0 < local_484);
      goto LAB_00126a3a;
    }
    line = 0x150;
    iVar3 = 0xd;
  }
  else {
    iVar1 = EVP_CIPHER_nid(enc);
    local_498 = (EVP_CIPHER *)OBJ_nid2sn(iVar1);
    if (((local_498 != (EVP_CIPHER *)0x0) && (iVar1 = EVP_CIPHER_iv_length(enc), iVar1 != 0)) &&
       (iVar1 = EVP_CIPHER_iv_length(enc), iVar1 < 0x11)) {
      sVar2 = strlen((char *)local_498);
      iVar1 = EVP_CIPHER_iv_length(enc);
      if (sVar2 + 0x24 + iVar1 * 2 < 0x401) goto LAB_00126a76;
    }
    line = 0x14a;
    iVar3 = 0x71;
  }
  iVar1 = 0;
  out = (uchar *)0x0;
  uVar4 = 0;
  ERR_put_error(9,0x69,iVar3,"crypto/pem/pem_lib.c",line);
  local_4a0 = (EVP_CIPHER_CTX *)0x0;
LAB_00126a3a:
  OPENSSL_cleanse(auStack_468,0x40);
  OPENSSL_cleanse(auStack_478,0x10);
  EVP_CIPHER_CTX_free(local_4a0);
  OPENSSL_cleanse(local_428,0x400);
  CRYPTO_clear_free(out,iVar1,"crypto/pem/pem_lib.c",0x194);
  return uVar4;
}
