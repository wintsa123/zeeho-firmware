// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：ENGINE_get_first
// 地址：0x1ccdf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_first(void)

{
  ENGINE *pEVar1;

  CRYPTO_lock(9,0x1e,"eng_list.c",0xbd);
  pEVar1 = DAT_003727a0;
  if (DAT_003727a0 != (ENGINE *)0x0) {
    *(int *)(DAT_003727a0 + 0x58) = *(int *)(DAT_003727a0 + 0x58) + 1;
  }
  CRYPTO_lock(10,0x1e,"eng_list.c",0xc3);
  return pEVar1;
}
