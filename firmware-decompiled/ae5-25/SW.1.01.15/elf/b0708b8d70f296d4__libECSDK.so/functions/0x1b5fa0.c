// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// 名称：ENGINE_init
// 地址：0x1b5fa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_init(ENGINE *e)

{
  int iVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x77,0x43,"eng_init.c",0x83);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_init.c",0x86);
  iVar1 = engine_unlocked_init(e);
  CRYPTO_lock(10,0x1e,"eng_init.c",0x88);
  return iVar1;
}
