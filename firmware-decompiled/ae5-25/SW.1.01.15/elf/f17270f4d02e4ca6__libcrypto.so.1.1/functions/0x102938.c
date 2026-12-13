// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_00102938
// 地址：0x102938
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00102938(undefined4 param_1)

{
  void *ptr;
  int iVar1;

  ptr = (void *)CRYPTO_zalloc(0x10e8,"crypto/evp/bio_ok.c",0x88);
  if (ptr == (void *)0x0) {
    ERR_put_error(6,200,0x41,"crypto/evp/bio_ok.c",0x89);
    return 0;
  }
  *(undefined4 *)((int)ptr + 0x10) = 1;
  *(undefined4 *)((int)ptr + 0x20) = 1;
  iVar1 = EVP_MD_CTX_new();
  *(int *)((int)ptr + 0x18) = iVar1;
  if (iVar1 == 0) {
    CRYPTO_free(ptr);
    return 0;
  }
  BIO_set_init(param_1,0);
  BIO_set_data(param_1,ptr);
  return 1;
}
