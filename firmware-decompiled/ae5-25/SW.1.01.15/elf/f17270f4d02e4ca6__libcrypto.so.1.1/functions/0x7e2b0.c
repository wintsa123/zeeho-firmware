// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 shutdown、close、CRYPTO_free、BIO_ADDRINFO_free、BIO_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007e2b0
// 地址：0x7e2b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e2b0(int param_1)

{
  undefined4 uVar1;
  void *ptr;

  uVar1 = 0;
  if ((param_1 == 0) || (uVar1 = 1, *(int *)(param_1 + 0x14) == 0)) {
    return uVar1;
  }
  ptr = *(void **)(param_1 + 0x24);
  if (*(int *)((int)ptr + 0x18) != -1) {
    shutdown(*(int *)((int)ptr + 0x18),2);
    close(*(int *)((int)ptr + 0x18));
    *(undefined4 *)((int)ptr + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  CRYPTO_free(*(void **)((int)ptr + 0x10));
  CRYPTO_free(*(void **)((int)ptr + 0x14));
  BIO_ADDRINFO_free(*(undefined4 *)((int)ptr + 0x1c));
  CRYPTO_free(*(void **)((int)ptr + 0x94));
  CRYPTO_free(*(void **)((int)ptr + 0x98));
  CRYPTO_free(*(void **)((int)ptr + 0x10c));
  CRYPTO_free(*(void **)((int)ptr + 0x110));
  BIO_free(*(BIO **)((int)ptr + 0x114));
  CRYPTO_free(ptr);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}
