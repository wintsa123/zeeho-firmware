// 功能：功能未能确认；可见对 OPENSSL_init 的调用。
// 名称：CRYPTO_set_locking_callback
// 地址：0x1bdcc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_locking_callback(func *func)

{
  OPENSSL_init();
  DAT_0037270c = func;
  return;
}
