// 功能：功能未能确认；可见对 ENGINE_get_default_RAND、ENGINE_get_RAND 的调用。
// 名称：RAND_get_rand_method
// 地址：0x1b6bfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_get_rand_method(void)

{
  ENGINE *e;

  if (DAT_00371208 != (RAND_METHOD *)0x0) {
    return DAT_00371208;
  }
  e = ENGINE_get_default_RAND();
  if (e != (ENGINE *)0x0) {
    DAT_00371208 = ENGINE_get_RAND(e);
    if (DAT_00371208 != (RAND_METHOD *)0x0) {
      DAT_00371204 = e;
      return DAT_00371208;
    }
    ENGINE_finish(e);
  }
  DAT_00371208 = RAND_SSLeay();
  return DAT_00371208;
}
