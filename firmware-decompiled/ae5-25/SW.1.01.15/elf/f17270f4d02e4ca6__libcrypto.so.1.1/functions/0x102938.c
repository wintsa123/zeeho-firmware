// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、EVP_MD_CTX_new、CRYPTO_free、BIO_set_init，使用字符串 "crypto/evp/bio_ok.c"，根据条件分支处理，返回处理结果。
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
