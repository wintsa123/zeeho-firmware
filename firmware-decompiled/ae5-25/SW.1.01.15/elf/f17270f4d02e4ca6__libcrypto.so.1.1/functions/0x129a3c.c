// 功能：实现 i2b_PVK_bio：处理相关业务逻辑；调用 FUN_00129128、BIO_write、CRYPTO_free、ERR_put_error，使用字符串 "crypto/pem/pvkfmt.c"，根据条件分支处理，返回处理结果。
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
