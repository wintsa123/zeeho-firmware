// 功能：功能未能确认；可见对 CRYPTO_free、BIO_ADDRINFO_free 的调用。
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
