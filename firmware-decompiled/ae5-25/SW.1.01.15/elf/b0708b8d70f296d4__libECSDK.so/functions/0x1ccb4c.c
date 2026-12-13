// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：ENGINE_new
// 地址：0x1ccb4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_new(void)

{
  ENGINE *__s;

  __s = CRYPTO_malloc(0x70,"eng_lib.c",0x45);
  if (__s == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x7a,0x41,"eng_lib.c",0x47);
  }
  else {
    memset(__s,0,0x70);
    *(undefined4 *)(__s + 0x58) = 1;
    CRYPTO_new_ex_data(9,__s,(CRYPTO_EX_DATA *)(__s + 0x60));
  }
  return __s;
}
