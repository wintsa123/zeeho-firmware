// 功能：功能未能确认；可见对 BIO_write、CRYPTO_free 的调用。
// 名称：i2b_PVK_bio
// 地址：0x129a3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2b_PVK_bio(BIO *out,EVP_PKEY *pk,int enclevel,undefined1 *cb,void *u)

{
  int len;
  int iVar1;
  void *local_14;

  local_14 = (void *)0x0;
  len = FUN_00129128(&local_14);
  if (-1 < len) {
    iVar1 = BIO_write(out,local_14,len);
    CRYPTO_free(local_14);
    if (len == iVar1) {
      ERR_put_error(9,0x8a,0x76,"crypto/pem/pvkfmt.c",0x36b);
      return len;
    }
  }
  return -1;
}
