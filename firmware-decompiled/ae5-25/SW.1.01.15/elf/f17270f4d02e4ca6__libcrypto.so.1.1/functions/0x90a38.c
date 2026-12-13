// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：BN_GENCB_new
// 地址：0x90a38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * BN_GENCB_new(void)

{
  void *pvVar1;

  pvVar1 = CRYPTO_malloc(0xc,"crypto/bn/bn_lib.c",0x390);
  if (pvVar1 == (void *)0x0) {
    ERR_put_error(3,0x8f,0x41,"crypto/bn/bn_lib.c",0x391);
  }
  return pvVar1;
}
