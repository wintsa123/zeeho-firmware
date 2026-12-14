// 功能：实现 ENGINE_finish：处理相关业务逻辑；调用 CRYPTO_THREAD_write_lock、FUN_000fd680、CRYPTO_THREAD_unlock、ERR_put_error，使用字符串 "crypto/engine/eng_init.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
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
