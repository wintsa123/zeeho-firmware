// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock 的调用。
// 名称：ENGINE_finish
// 地址：0xfd794
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_finish(ENGINE *e)

{
  int iVar1;

  iVar1 = 1;
  if (e != (ENGINE *)0x0) {
    CRYPTO_THREAD_write_lock(DAT_001df5b4);
    iVar1 = FUN_000fd680(e,1);
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    if (iVar1 == 0) {
      ERR_put_error(0x26,0x6b,0x6a,"crypto/engine/eng_init.c",0x69);
      return 0;
    }
  }
  return iVar1;
}
