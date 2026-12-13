// 功能：功能未能确认；可见对 mbedtls_calloc、mbedtls_aes_init 的调用。
// 名称：FUN_000314ae
// 地址：0x314ae
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * FUN_000314ae(void)

{
  void *pvVar1;

  pvVar1 = mbedtls_calloc(1,0x118);
  if (pvVar1 != (void *)0x0) {
    mbedtls_aes_init();
  }
  return pvVar1;
}
