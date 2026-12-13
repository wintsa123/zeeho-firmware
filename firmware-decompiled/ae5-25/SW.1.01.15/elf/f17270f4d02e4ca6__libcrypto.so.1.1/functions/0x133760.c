// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、ENGINE_init 的调用。
// 名称：RAND_set_rand_engine
// 地址：0x133760
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_set_rand_engine(ENGINE *engine)

{
  int iVar1;
  RAND_METHOD *meth;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de1e0,&LAB_0013310c_1);
  if ((iVar1 == 0) || (DAT_001de1d8 == 0)) {
    return 0;
  }
  if (engine == (ENGINE *)0x0) {
    meth = (RAND_METHOD *)0x0;
  }
  else {
    iVar1 = ENGINE_init(engine);
    if (iVar1 == 0) {
      return 0;
    }
    meth = ENGINE_get_RAND(engine);
    if (meth == (RAND_METHOD *)0x0) {
      ENGINE_finish(engine);
      return 0;
    }
  }
  CRYPTO_THREAD_write_lock(DAT_001de1c8);
  RAND_set_rand_method(meth);
  DAT_001de1e4 = engine;
  CRYPTO_THREAD_unlock(DAT_001de1c8);
  return 1;
}
