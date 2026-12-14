// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、BIO_ADDRINFO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007f304
// 地址：0x7f304
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0007f304(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_free(*(void **)((int)param_1 + 8));
  CRYPTO_free(*(void **)((int)param_1 + 0xc));
  BIO_ADDRINFO_free(*(undefined4 *)((int)param_1 + 0x14));
  CRYPTO_free(param_1);
  return;
}
