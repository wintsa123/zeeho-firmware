// 功能：功能未能确认；可见对 ENGINE_get_first、ENGINE_register_RAND 的调用。
// 名称：ENGINE_register_all_RAND
// 地址：0xff66c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_register_all_RAND(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  if (e != (ENGINE *)0x0) {
    do {
      ENGINE_register_RAND(e);
      e = ENGINE_get_next(e);
    } while (e != (ENGINE *)0x0);
  }
  return;
}
