// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：BIO_new
// 地址：0x1b617c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_new(BIO_METHOD *type)

{
  BIO *a;
  int iVar1;

  a = CRYPTO_malloc(0x40,"bio_lib.c",0x46);
  if (a == (BIO *)0x0) {
    ERR_put_error(0x20,0x6c,0x41,"bio_lib.c",0x48);
  }
  else {
    iVar1 = BIO_set(a,type);
    if (iVar1 == 0) {
      CRYPTO_free(a);
      a = (BIO *)0x0;
    }
  }
  return a;
}
