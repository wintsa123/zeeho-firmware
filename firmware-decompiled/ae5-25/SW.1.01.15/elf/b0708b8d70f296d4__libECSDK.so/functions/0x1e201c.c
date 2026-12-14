// 功能：实现 PEM_do_header：处理相关业务逻辑；调用 PEM_def_callback、ERR_put_error、EVP_md5、EVP_BytesToKey、EVP_CIPHER_CTX_init，使用字符串 "pem_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PEM_do_header
// 地址：0x1e201c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_do_header(EVP_CIPHER_INFO *cipher,uchar *data,long *len,undefined1 *callback,void *u)

{
  int iVar1;
  EVP_MD *md;
  long lVar2;
  EVP_CIPHER *type;
  int local_4fc;
  long local_4f8;
  uchar auStack_4f4 [64];
  EVP_CIPHER_CTX EStack_4b4;
  uchar auStack_428 [1028];

  local_4fc = 0;
  if (cipher->cipher == (EVP_CIPHER *)0x0) {
    return 1;
  }
  lVar2 = *len;
  if (callback == (undefined1 *)0x0) {
    iVar1 = PEM_def_callback((char *)auStack_428,0x400,0,u);
  }
  else {
    iVar1 = (*(code *)callback)(auStack_428,0x400,0,u);
  }
  if (iVar1 < 0) {
    ERR_put_error(9,0x6a,0x68,"pem_lib.c",0x1c3);
    return 0;
  }
  type = cipher->cipher;
  md = EVP_md5();
  iVar1 = EVP_BytesToKey(type,md,cipher->iv,auStack_428,iVar1,1,auStack_4f4,(uchar *)0x0);
  if (iVar1 == 0) {
    return 0;
  }
  local_4f8 = lVar2;
  EVP_CIPHER_CTX_init(&EStack_4b4);
  iVar1 = EVP_DecryptInit_ex(&EStack_4b4,cipher->cipher,(ENGINE *)0x0,auStack_4f4,cipher->iv);
  if ((iVar1 == 0) ||
     (iVar1 = EVP_DecryptUpdate(&EStack_4b4,data,&local_4fc,data,local_4f8), iVar1 == 0)) {
    EVP_CIPHER_CTX_cleanup(&EStack_4b4);
    OPENSSL_cleanse(auStack_428,0x400);
    OPENSSL_cleanse(auStack_4f4,0x40);
  }
  else {
    iVar1 = EVP_DecryptFinal_ex(&EStack_4b4,data + local_4fc,&local_4f8);
    EVP_CIPHER_CTX_cleanup(&EStack_4b4);
    OPENSSL_cleanse(auStack_428,0x400);
    OPENSSL_cleanse(auStack_4f4,0x40);
    if (iVar1 != 0) {
      *len = local_4f8 + local_4fc;
      return 1;
    }
  }
  ERR_put_error(9,0x6a,0x65,"pem_lib.c",0x1dc);
  return 0;
}
