// 功能：功能未能确认；可见对 ENGINE_get_first、ENGINE_register_complete 的调用。
// 名称：ENGINE_register_all_complete
// 地址：0xfd614
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_all_complete(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  do {
    if (e == (ENGINE *)0x0) {
      return 1;
    }
    while (-1 < *(int *)(e + 0x4c) << 0x1c) {
      ENGINE_register_complete(e);
      e = ENGINE_get_next(e);
      if (e == (ENGINE *)0x0) {
        return 1;
      }
    }
    e = ENGINE_get_next(e);
  } while( true );
}
