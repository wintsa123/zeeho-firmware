// 功能：功能未能确认；可见对 sk_pop_free、RAND_set_rand_method 的调用。
// 名称：ENGINE_cleanup
// 地址：0x1ccce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_cleanup(void)

{
  if (DAT_00372798 != (_STACK *)0x0) {
    sk_pop_free(DAT_00372798,FUN_001ccb38 + 1);
    DAT_00372798 = (_STACK *)0x0;
  }
  RAND_set_rand_method((RAND_METHOD *)0x0);
  return;
}
