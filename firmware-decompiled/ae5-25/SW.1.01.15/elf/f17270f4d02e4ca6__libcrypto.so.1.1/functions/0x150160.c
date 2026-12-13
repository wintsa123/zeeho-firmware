// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：OSSL_STORE_INFO_new_NAME
// 地址：0x150160
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * OSSL_STORE_INFO_new_NAME(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0xc,"crypto/store/store_lib.c",0xec);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x6d,0x41,"crypto/store/store_lib.c",0xfb);
  }
  else {
    puVar1[1] = param_1;
    *puVar1 = 1;
    puVar1[2] = 0;
  }
  return puVar1;
}
