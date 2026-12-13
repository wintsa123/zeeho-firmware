// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、CRYPTO_malloc 的调用。
// 名称：FUN_000fd97c
// 地址：0xfd97c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fd97c(undefined4 param_1)

{
  undefined4 *puVar1;

  if ((DAT_001dca28 == 0) && (DAT_001dca28 = OPENSSL_sk_new_null(), DAT_001dca28 == 0)) {
    return;
  }
  puVar1 = CRYPTO_malloc(4,"crypto/engine/eng_lib.c",0x80);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x26,199,0x41,"crypto/engine/eng_lib.c",0x81);
    return;
  }
  *puVar1 = param_1;
  OPENSSL_sk_insert(DAT_001dca28,puVar1,0);
  return;
}
