// 功能：实现 RAND_get_rand_method：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、ENGINE_get_default_RAND、ENGINE_get_RAND、ENGINE_finish，操作全局量 DAT_001de1e0、LAB_0013310c_1，根据条件分支处理，返回处理结果。
// 名称：RAND_get_rand_method
// 地址：0x133658
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_get_rand_method(void)

{
  int iVar1;
  ENGINE *e;
  RAND_METHOD *pRVar2;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de1e0,&LAB_0013310c_1);
  pRVar2 = (RAND_METHOD *)0x0;
  if ((iVar1 != 0) && (pRVar2 = (RAND_METHOD *)0x0, DAT_001de1d8 != 0)) {
    CRYPTO_THREAD_write_lock(DAT_001de1cc);
    if (DAT_001de1e8 == (RAND_METHOD *)0x0) {
      e = ENGINE_get_default_RAND();
      if ((e == (ENGINE *)0x0) || (pRVar2 = ENGINE_get_RAND(e), pRVar2 == (RAND_METHOD *)0x0)) {
        ENGINE_finish(e);
        DAT_001de1e8 = (RAND_METHOD *)&DAT_001dc0f4;
      }
      else {
        DAT_001de1e4 = e;
        DAT_001de1e8 = pRVar2;
      }
    }
    pRVar2 = DAT_001de1e8;
    CRYPTO_THREAD_unlock(DAT_001de1cc);
  }
  return pRVar2;
}
