// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、OPENSSL_sk_new_null、BUF_MEM_new、OPENSSL_sk_free，使用字符串 "crypto/x509/x_name.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00162874
// 地址：0x162874
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00162874(undefined4 *param_1)

{
  int *ptr;
  int iVar1;
  BUF_MEM *pBVar2;

  ptr = (int *)CRYPTO_zalloc(0x14,"crypto/x509/x_name.c",0x5c);
  if (ptr == (int *)0x0) {
    ERR_put_error(0xd,0xab,0x41,"crypto/x509/x_name.c",0x69);
    return 0;
  }
  iVar1 = OPENSSL_sk_new_null();
  *ptr = iVar1;
  if (iVar1 != 0) {
    pBVar2 = BUF_MEM_new();
    ptr[2] = (int)pBVar2;
    if (pBVar2 != (BUF_MEM *)0x0) {
      ptr[1] = 1;
      *param_1 = ptr;
      return 1;
    }
  }
  ERR_put_error(0xd,0xab,0x41,"crypto/x509/x_name.c",0x69);
  OPENSSL_sk_free(*ptr);
  CRYPTO_free(ptr);
  return 0;
}
