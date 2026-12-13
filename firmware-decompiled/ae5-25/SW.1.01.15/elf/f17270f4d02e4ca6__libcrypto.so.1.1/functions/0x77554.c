// 功能：功能未能确认；可见对 OPENSSL_init_crypto 的调用。
// 名称：ASYNC_cleanup_thread
// 地址：0x77554
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASYNC_cleanup_thread(void)

{
  int iVar1;

  iVar1 = OPENSSL_init_crypto(0x100,0,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_000774a8();
  return;
}
