// 功能：功能未能确认；可见对 BIO_write、CRYPTO_free 的调用。
// 名称：i2b_PublicKey_bio
// 地址：0x1298b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2b_PublicKey_bio(BIO *out,EVP_PKEY *pk)

{
  int len;
  int iVar1;
  void *local_14 [2];

  local_14[0] = (void *)0x0;
  len = FUN_00128cf8(local_14,pk,1);
  if (-1 < len) {
    iVar1 = BIO_write(out,local_14[0],len);
    CRYPTO_free(local_14[0]);
    if (len == iVar1) {
      return iVar1;
    }
  }
  return -1;
}
