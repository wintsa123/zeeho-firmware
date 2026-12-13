// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_gcm128_init 的调用。
// 名称：CRYPTO_gcm128_new
// 地址：0x11d478
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_gcm128_new(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = CRYPTO_malloc(0x1a8,"crypto/modes/gcm128.c",0x757);
  if (pvVar1 != (void *)0x0) {
    CRYPTO_gcm128_init(pvVar1,param_1,param_2);
  }
  return pvVar1;
}
