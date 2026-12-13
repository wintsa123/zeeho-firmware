// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_THREAD_run_once 的调用。
// 名称：ENGINE_init
// 地址：0xfd704
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_init(ENGINE *e)

{
  int iVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x77,0x43,"crypto/engine/eng_init.c",0x51);
    return 0;
  }
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dca34,&LAB_000fd7e8_1);
  if ((iVar1 == 0) || (DAT_001dca30 == 0)) {
    ERR_put_error(0x26,0x77,0x41,"crypto/engine/eng_init.c",0x55);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  iVar1 = FUN_000fd648(e);
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return iVar1;
}
