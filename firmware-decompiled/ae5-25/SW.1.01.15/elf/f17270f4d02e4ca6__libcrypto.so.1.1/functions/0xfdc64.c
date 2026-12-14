// 功能：实现 ENGINE_get_next：查询、读取或获取所需数据；调用 ERR_put_error、CRYPTO_THREAD_write_lock、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/engine/eng_list.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：ENGINE_get_next
// 地址：0xfdc64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_next(ENGINE *e)

{
  bool bVar1;
  ENGINE *pEVar2;
  ENGINE *pEVar3;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x73,0x43,"crypto/engine/eng_list.c",0xad);
    pEVar3 = (ENGINE *)0x0;
  }
  else {
    CRYPTO_THREAD_write_lock(DAT_001df5b4);
    pEVar3 = *(ENGINE **)(e + 0x60);
    if (pEVar3 != (ENGINE *)0x0) {
      pEVar2 = pEVar3 + 0x50;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pEVar2);
        bVar1 = (bool)hasExclusiveAccess(pEVar2);
      } while (!bVar1);
      *(int *)pEVar2 = *(int *)pEVar2 + 1;
      DataMemoryBarrier(0x1b);
    }
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    ENGINE_free(e);
  }
  return pEVar3;
}
