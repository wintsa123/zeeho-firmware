// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、OPENSSL_LH_doall_arg 的调用。
// 名称：ENGINE_unregister_pkey_meths
// 地址：0xff4c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ENGINE_unregister_pkey_meths(ENGINE *e)

{
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (DAT_001dca94 != 0) {
    OPENSSL_LH_doall_arg(DAT_001dca94,0xfe9f5,e);
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return;
}
