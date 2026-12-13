// 功能：功能未能确认；可见对 CRYPTO_clear_free、OPENSSL_cleanse 的调用。
// 名称：CRYPTO_ocb128_cleanup
// 地址：0x11f494
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_ocb128_cleanup(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_clear_free(*(undefined4 *)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x18) << 4,
                    "crypto/modes/ocb128.c",0x22d);
  OPENSSL_cleanse(param_1,0x98);
  return;
}
