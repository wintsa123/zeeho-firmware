// 功能：功能未能确认；可见对 ENGINE_get_first、ENGINE_register_ECDSA 的调用。
// 名称：ENGINE_register_all_ECDSA
// 地址：0x20c744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_register_all_ECDSA(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  if (e != (ENGINE *)0x0) {
    do {
      ENGINE_register_ECDSA(e);
      e = ENGINE_get_next(e);
    } while (e != (ENGINE *)0x0);
  }
  return;
}
